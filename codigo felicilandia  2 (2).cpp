#include <iostream>
#include <string>
#include <conio.h>
#include <ctime>

using namespace std;

struct Tiendas
{
    int id;
    int clave = 0;
    int sesiones = 5;
    string nombre;
    string afiliado = "vacio";
    string descripcion = "vacio";
    float mensualidad = 0;
    float total = 0;
    bool estado = false;
    bool cancelacion = false;
    bool peticion = false;
};

struct datos_afil
{
    long long num_tlf = 0;
    int cedula = 0;
    int codigo_bank = 0;
    long long num_cuen = 0;
    string rif_tienda = "0";
};

struct Datos_Administrador
{
    int clave_a = 101012;
    int codigo_bank = 191;
    int cedula = 31240289;
    long num_tlf = 4128654997;
    long long num_cuenta = 1910253081000000561;
};

struct Inicializacion
{
    bool BOL = true;
};

Tiendas tienda[101];
datos_afil dat_af[101];
Datos_Administrador datos_a;
Inicializacion ini;
string producto[101][101], pagos[101][101];
float precio[101][101];
int stock[101][101], venta[101][101];
string bitacora[5000], VP[100];
int n = 0;

void inicializarDatos();
void mostrarMenuPrincipal();
void gestionTiendas();
void gestionAfiliados();
void gestionAdministrador();
void registrarTienda();

int main()
{
    srand(time(NULL));
    inicializarDatos();

    int opcMenu;
    bool salir = false;

    do
    {
        system("cls");
        mostrarMenuPrincipal();
        cin >> opcMenu;

        switch (opcMenu)
        {
        case 1:
            gestionTiendas();
            break;
        case 2:
            gestionAfiliados();
            break;
        case 3:
            gestionAdministrador();
            break;
        case 4:
            registrarTienda();
            break;
        case 5:
            salir = true;
            break;
        default:
            cout << "Opción inválida!\n";
        }
        cout << "\nPresione cualquier tecla para continuar...";
        _getch();
    } while (!salir);

    cout << "\nSaliendo del sistema...\n";
    return 0;
}

void inicializarDatos()
{
    

        // Inicializaci�n de tiendas predefinidas
        // (Aqu� ir�a el c�digo de inicializaci�n de las tiendas predefinidas)
        
        int i, j, opcMenu, opc, opc2, id, ubi, clave, num, cont = 0, n = 0, cantidad, cedul;
        bool r, r2, r5, Piv = 1, Piv2 = 1, Piv3 = 1;
        float tot, monto, montoBs;
        long long ref_pa;
        string nom, prod;
       
        if (ini.BOL == 1)
        {
            ini.BOL = 0;
            for (i = 0; i <= 100; i++)
            {
                tienda[i].id = i;
                tienda[i].nombre = "vacio";
                for (j = 0; j <= 100; j++)
                {
                    producto[i][j] = "vacio";
                    pagos[i][j] = "vacio";
                    precio[i][j] = 0;
                    stock[i][j] = 0;
                    venta[i][j] = 0;
                }
            }

            for (i = 0; i < 5000; i++)
            {
                bitacora[i] = "vacio";
            }

            for (i = 1; i <= 45; i++)
            {
                tienda[i].estado = 1;
            }

            tienda[1].id = 1;
            tienda[1].clave = 1234;
            tienda[1].nombre = "Quesera y Asociados";
            tienda[1].afiliado = "Joan Garcia";
            tienda[1].mensualidad = 195;
            producto[1][1] = "Queso Pequeno";
            producto[1][2] = "Queso Mediano";
            producto[1][3] = "Queso Grande";
            precio[1][1] = 1.5;
            precio[1][2] = 2.5;
            precio[1][3] = 3;
            for (i = 0; i <= 3; i++)
            {
                stock[1][i] = 10;
            }
            stock[1][2] = 3;

            tienda[1].descripcion =
                "Ventas de Quesos de todo tipo y tamanos, ideales para cualquier quesero de cuna";

            dat_af[1].num_tlf = 4128654997;
            dat_af[1].cedula = 31240289;
            dat_af[1].codigo_bank = 191;
            dat_af[1].num_cuen = 191234544472748534;
            dat_af[1].rif_tienda = "J312402891";

            tienda[2].id = 2;
            tienda[2].clave = 4321;
            tienda[2].nombre = "Pepito Fruteria & More.";
            tienda[2].afiliado = "Joan Garcia";
            tienda[2].mensualidad = 195;
            producto[2][1] = "Zanahoria";
            producto[2][2] = "Manzana";
            producto[2][3] = "Sandia";
            for (i = 0; i <= 3; i++)
            {
                precio[2][i] = 3;
                stock[2][i] = 100;
            }

            tienda[2].descripcion = "Frutas y verduras frescas,ideales para una "
                                    "alimentación saludable y balanceada.";
            dat_af[2].num_tlf = 4128654997;
            dat_af[2].cedula = 31240289;
            dat_af[2].codigo_bank = 191;
            dat_af[2].num_cuen = 191234544472748534;
            dat_af[2].rif_tienda = "J-31240289-1";

            tienda[3].id = 3;
            tienda[3].clave = 2323;
            tienda[3].nombre = "Zapaterias Calzadeo";
            tienda[3].afiliado = "Wilson Alvarado";
            tienda[3].mensualidad = 195;
            producto[3][1] = "Air Force 1";
            producto[3][2] = "Jordan Retro 4";
            producto[3][3] = "New Balance 550";
            producto[3][4] = "Converse Clasicas";
            producto[3][5] = "Adidas Forum";
            producto[3][6] = "Vans Old Skool";
            producto[3][7] = "Puma Suede";
            producto[3][8] = "Reebok Classic";
            producto[3][9] = "Fila Disruptor";
            producto[3][10] = "Nike Cortez";
            precio[3][1] = 25;
            precio[3][2] = 35;
            precio[3][3] = 45;
            precio[3][4] = 55;
            precio[3][5] = 30;
            precio[3][6] = 40;
            precio[3][7] = 50;
            precio[3][8] = 60;
            precio[3][9] = 70;
            precio[3][10] = 25;
            for (i = 0; i <= 10; i++)
            {
                stock[3][i] = 5;
            }

            tienda[3].descripcion = "Zapatos de diferentes marcas y modelos,ideales "
                                    "para cualquier ocasión.";
            dat_af[3].num_tlf = 4129557791;
            dat_af[3].cedula = 31965456;
            dat_af[3].codigo_bank = 0151;
            dat_af[3].num_cuen = 0151234546772741234;
            dat_af[3].rif_tienda = "J-31965456-3";

            tienda[4].id = 4;
            tienda[4].clave = 1111;
            tienda[4].nombre = "Cosmetica Pepezasito";
            tienda[4].afiliado = "Aurora Valenzuela";
            tienda[4].mensualidad = 195;
            producto[4][1] = "Labial Rojo";
            producto[4][2] = "Labial Rosa";
            producto[4][3] = "Labial Morado";
            producto[4][4] = "Labial Naranja";
            producto[4][5] = "Pestanas Postizas";
            producto[4][6] = "Rubor";
            producto[4][7] = "Base";
            producto[4][8] = "Corrector";
            producto[4][9] = "Sombras";
            producto[4][10] = "Delineador";
            precio[4][1] = 1.5;
            precio[4][2] = 2.5;
            precio[4][3] = 3;
            precio[4][4] = 2;
            precio[4][5] = 5;
            precio[4][6] = 4;
            precio[4][7] = 6;
            precio[4][8] = 3;
            precio[4][9] = 4.5;
            precio[4][10] = 2.5;
            for (i = 0; i <= 10; i++)
            {
                stock[4][i] = 30;
            }
            tienda[4].descripcion = "Productos de belleza y cuidado personal,ideales "
                                    "para lucir radiante en cualquier ocasión.";
            dat_af[4].num_tlf = 4244259316;
            dat_af[4].cedula = 12367726;
            dat_af[4].codigo_bank = 0102;
            dat_af[4].num_cuen = 0102234546772741234;
            dat_af[4].rif_tienda = "J-12367726-4";

            tienda[5].id = 5;
            tienda[5].clave = 3322;
            tienda[5].nombre = "Farmacia RSU (Resuelvase Usted Solo)";
            tienda[5].afiliado = "Alvaro Diaz";
            tienda[5].mensualidad = 195;
            producto[5][1] = "Acetaminofen 500 mg";
            producto[5][2] = "Ibuprofeno 400 mg";
            producto[5][3] = "Omeprazol 20 mg";
            producto[5][4] = "Atamel 350 mg";
            producto[5][5] = "Advil 400 mg";
            producto[5][6] = "Acetaminofen 800 mg";
            precio[5][1] = 4;
            precio[5][2] = 6;
            precio[5][3] = 3;
            precio[5][4] = 4.5;
            precio[5][5] = 2.5;
            precio[5][6] = 6;
            for (i = 0; i <= 6; i++)
            {
                stock[5][i] = 15;
            }

            tienda[5].descripcion = "Medicamentos de venta libre,ideales para aliviar "
                                    "dolores leves y malestares comunes.";
            dat_af[5].num_tlf = 04123332134;
            dat_af[5].cedula = 12165456;
            dat_af[5].codigo_bank = 0151;
            dat_af[5].num_cuen = 0151234546000041234;
            dat_af[5].rif_tienda = "J-12165456-5";

            tienda[6].id = 6;
            tienda[6].clave = 2222;
            tienda[6].nombre = "Carniceria El Chuleton";
            tienda[6].afiliado = "Jose Luis";
            tienda[6].mensualidad = 195;
            producto[6][1] = "Costilla de Res";
            producto[6][2] = "Pechuga de Pollo";
            producto[6][3] = "Lomo de Res";
            producto[6][4] = "Chuleta de Cerdo";
            producto[6][5] = "Pescado";
            precio[6][1] = 10;
            precio[6][2] = 8;
            precio[6][3] = 12;
            precio[6][4] = 6;
            precio[6][5] = 15;
            for (i = 0; i <= 5; i++)
            {
                stock[6][i] = 20;
            }

            tienda[6].descripcion = "Carnes frescas y de calidad,ideales para preparar "
                                    "deliciosos platillos en casa.";
            dat_af[6].num_tlf = 04243451234;
            dat_af[6].cedula = 16512456;
            dat_af[6].codigo_bank = 0134;
            dat_af[6].num_cuen = 0134234546772741234;
            dat_af[6].rif_tienda = "J-16512456-6";

            tienda[7].id = 7;
            tienda[7].clave = 3333;
            tienda[7].nombre = "Panaderia La Espiga";
            tienda[7].afiliado = "Maria Perez";
            tienda[7].mensualidad = 195;
            producto[7][1] = "Pan Frances";
            producto[7][2] = "Pan Integral";
            producto[7][3] = "Pan de Maiz";
            producto[7][4] = "Pan de Queso";
            producto[7][5] = "Pan de Jamon";
            precio[7][1] = 1;
            precio[7][2] = 1.5;
            precio[7][3] = 2;
            precio[7][4] = 2.5;
            precio[7][5] = 3;
            for (i = 0; i <= 5; i++)
            {
                stock[7][i] = 50;
            }

            tienda[7].descripcion = "Pan fresco y recién horneado,ideales para "
                                    "acompanar tus comidas y desayunos.";
            dat_af[7].num_tlf = 04263434512;
            dat_af[7].cedula = 15245166;
            dat_af[7].codigo_bank = 0134;
            dat_af[7].num_cuen = 01342345412332741211;
            dat_af[7].rif_tienda = "J-15245166-7";

            tienda[8].id = 8;
            tienda[8].clave = 4444;
            tienda[8].nombre = "Ferreteria El Martillo";
            tienda[8].afiliado = "Carlos Martinez";
            tienda[8].mensualidad = 195;
            producto[8][1] = "Martillo";
            producto[8][2] = "Destornillador";
            producto[8][3] = "Taladro";
            producto[8][4] = "Sierra";
            producto[8][5] = "Clavos";
            precio[8][1] = 5;
            precio[8][2] = 3;
            precio[8][3] = 10;
            precio[8][4] = 15;
            precio[8][5] = 1;
            for (i = 0; i <= 5; i++)
            {
                stock[8][i] = 10;
            }

            tienda[8].descripcion = "Herramientas y materiales de construcción,ideales "
                                    "para realizar reparaciones y mejoras en tu hogar.";
            dat_af[8].num_tlf = 04144512343;
            dat_af[8].cedula = 16654451;
            dat_af[8].codigo_bank = 191;
            dat_af[8].num_cuen = 191234544472748534;
            dat_af[8].rif_tienda = "J-16654451-8";

            tienda[9].id = 9;
            tienda[9].clave = 5555;
            tienda[9].nombre = "Papeleria El Lapiz";
            tienda[9].afiliado = "Luisa Fernandez";
            tienda[9].mensualidad = 195;
            producto[9][1] = "Lapiz";
            producto[9][2] = "Borrador";
            producto[9][3] = "Cuaderno";
            producto[9][4] = "Regla";
            producto[9][5] = "Tijeras";
            producto[9][6] = "Pegamento";
            producto[9][7] = "Marcadores";
            producto[9][8] = "Plumones";
            producto[9][9] = "Corrector";
            producto[9][10] = "Papel";
            precio[9][1] = 0.5;
            precio[9][2] = 1;
            precio[9][3] = 2;
            precio[9][4] = 1.5;
            precio[9][5] = 1.5;
            precio[9][6] = 1;
            precio[9][7] = 1.5;
            precio[9][8] = 2;
            precio[9][9] = 1;
            precio[9][10] = 1;
            for (i = 0; i <= 10; i++)
            {
                stock[9][i] = 20;
            }
            tienda[9].descripcion = "Artículos de papelería y útiles escolares,ideales "
                                    "para estudiantes y oficinistas.";
            dat_af[9].num_tlf = 04160042234;
            dat_af[9].cedula = 14120034;
            dat_af[9].codigo_bank = 0151;
            dat_af[9].num_cuen = 0151234546772741234;
            dat_af[9].rif_tienda = "J-14120034-9";

            tienda[10].id = 10;
            tienda[10].clave = 6666;
            tienda[10].nombre = "Libreria El Sabio";
            tienda[10].afiliado = "Luisa Fernandez";
            tienda[10].mensualidad = 195;
            producto[10][1] = "Libro de Matematicas";
            producto[10][2] = "Libro de Espanol";
            producto[10][3] = "Libro de Ciencias";
            producto[10][4] = "Libro de Historia";
            producto[10][5] = "Libro de Ingles";
            producto[10][6] = "Constitución";
            producto[10][7] = "Codigo Civil";
            producto[10][8] = "Manual de Carreno";
            precio[10][1] = 5;
            precio[10][2] = 3;
            precio[10][3] = 4;
            precio[10][4] = 2;
            precio[10][5] = 6;
            precio[10][6] = 1;
            precio[10][7] = 1;
            precio[10][8] = 1;
            for (i = 0; i <= 8; i++)
            {
                stock[10][i] = 10;
            }

            tienda[10].descripcion = "Libros y manuales de diferentes temas,ideales "
                                     "para estudiantes y profesionales.";
            dat_af[10].num_tlf = 04160042234;
            dat_af[10].cedula = 14120034;
            dat_af[10].codigo_bank = 0151;
            dat_af[10].num_cuen = 0151234546772741234;
            dat_af[10].rif_tienda = "J-14120034-9";

            tienda[11].id = 11;
            tienda[11].clave = 7777;
            tienda[11].nombre = "Tienda de Ropa El Vestidor";
            tienda[11].afiliado = "Maria Perez";
            tienda[11].mensualidad = 195;
            producto[11][1] = "Blusa";
            producto[11][2] = "Pantalon";
            producto[11][3] = "Vestido";
            producto[11][4] = "Camisa";
            producto[11][5] = "Short";
            producto[11][6] = "Falda";
            producto[11][7] = "Traje de Bano";
            producto[11][8] = "Ropa Interior";
            producto[11][9] = "Medias";
            producto[11][10] = "Bufanda";
            producto[11][11] = "Gorras";
            producto[11][12] = "Lentes";
            precio[11][1] = 5;
            precio[11][2] = 10;
            precio[11][3] = 15;
            precio[11][4] = 8;
            precio[11][5] = 6;
            precio[11][6] = 7;
            precio[11][7] = 20;
            precio[11][8] = 3;
            precio[11][9] = 2;
            precio[11][10] = 4;
            precio[11][11] = 3;
            precio[11][12] = 5;
            for (i = 0; i <= 12; i++)
            {
                stock[11][i] = 15;
            }
            tienda[11].descripcion = "Ropa y accesorios de moda,ideales para lucir a "
                                     "la última tendencia en cualquier ocasión.";
            dat_af[11].num_tlf = 4124431094;
            dat_af[11].cedula = 16645166;
            dat_af[11].codigo_bank = 0134;
            dat_af[11].num_cuen = 134233992345327211;
            dat_af[11].rif_tienda = "J-16645166-7";

            tienda[12].id = 12;
            tienda[12].clave = 8888;
            tienda[12].nombre = "Tienda de Juguetes El Juguete Feliz";
            tienda[12].afiliado = "Carlos Martinez";
            tienda[12].mensualidad = 195;
            producto[12][1] = "Muneca";
            producto[12][2] = "Carro";
            producto[12][3] = "Pelota";
            producto[12][4] = "Rompecabezas";
            producto[12][5] = "Juego de Mesa";
            producto[12][6] = "Peluche";
            producto[12][7] = "Figuras de Acción";
            producto[12][8] = "Pinturas";
            producto[12][9] = "Crayolas";
            producto[12][10] = "Libros para Colorear";
            precio[12][1] = 5;
            precio[12][2] = 10;
            precio[12][3] = 3;
            precio[12][4] = 4;
            precio[12][5] = 8;
            precio[12][6] = 7;
            precio[12][7] = 6;
            precio[12][8] = 2;
            precio[12][9] = 1;
            precio[12][10] = 1.5;
            for (i = 0; i <= 10; i++)
            {
                stock[12][i] = 20;
            }
            tienda[12].descripcion = "Juguetes y juegos para ninos y ninas,ideales "
                                     "para regalar en cumpleanos y fechas especiales.";
            dat_af[12].num_tlf = 04144512343;
            dat_af[12].cedula = 16654451;
            dat_af[12].codigo_bank = 191;
            dat_af[12].num_cuen = 191234544472748534;
            dat_af[12].rif_tienda = "J-16654451-8";

            tienda[13].id = 13;
            tienda[13].clave = 9999;
            tienda[13].nombre = "Tienda de Electrodomesticos El Electro";
            tienda[13].afiliado = "Jose Luis";
            tienda[13].mensualidad = 195;
            producto[13][1] = "Licuadora";
            producto[13][2] = "Cafetera";
            producto[13][3] = "Horno";
            producto[13][4] = "Microondas";
            producto[13][5] = "Refrigerador";
            producto[13][6] = "Lavadora";
            producto[13][7] = "Secadora";
            producto[13][8] = "Plancha";
            producto[13][9] = "Ventilador";
            producto[13][10] = "Aspiradora";
            precio[13][1] = 20;
            precio[13][2] = 15;
            precio[13][3] = 30;
            precio[13][4] = 25;
            precio[13][5] = 50;
            precio[13][6] = 40;
            precio[13][7] = 35;
            precio[13][8] = 10;
            precio[13][9] = 15;
            precio[13][10] = 20;
            for (i = 0; i <= 10; i++)
            {
                stock[13][i] = 3;
            }
            tienda[13].descripcion = "Electrodomésticos y aparatos electrónicos,ideales para equipar tu "
                                     "hogar y facilitar tus tareas diarias.";
            dat_af[13].num_tlf = 04143422134;
            dat_af[13].cedula = 24561651;
            dat_af[13].codigo_bank = 0134;
            dat_af[13].num_cuen = 0134231234772741234;
            dat_af[13].rif_tienda = "J-24561651-6";

            tienda[14].id = 14;
            tienda[14].clave = 1010;
            tienda[14].nombre = "Tienda de Mascotas El Perrito";
            tienda[14].afiliado = "Aurora Valenzuela";
            tienda[14].mensualidad = 195;
            producto[14][1] = "Comida para Perro";
            producto[14][2] = "Comida para Gato";
            producto[14][3] = "Juguetes para Perro";
            producto[14][4] = "Juguetes para Gato";
            producto[14][5] = "Correa";
            producto[14][6] = "Collar";
            precio[14][1] = 10;
            precio[14][2] = 8;
            precio[14][3] = 5;
            precio[14][4] = 4;
            precio[14][5] = 3;
            precio[14][6] = 2;
            for (i = 0; i <= 6; i++)
            {
                stock[14][i] = 10;
            }

            tienda[14].descripcion = "Alimentos y accesorios para mascotas,ideales "
                                     "para consentir a tu perro o gato.";
            dat_af[14].num_tlf = 4244259316;
            dat_af[14].cedula = 12367726;
            dat_af[14].codigo_bank = 0102;
            dat_af[14].num_cuen = 0102234546772741234;
            dat_af[14].rif_tienda = "J-12367726-4";

            dat_af[15].num_tlf = 04121634510;
            dat_af[15].cedula = 31922872;
            dat_af[15].codigo_bank = 191;
            dat_af[15].num_cuen = 1910025171025062301;
            dat_af[15].rif_tienda = "J31922872";
            tienda[15].id = 15;
            tienda[15].clave = 3176;
            tienda[15].nombre = "Chincho y maca";
            tienda[15].afiliado = "Daniel Guzman";
            tienda[15].mensualidad = 195;
            producto[15][1] = "Chinchorro tejido azul";
            producto[15][2] = "hamaca tejida rojo";
            producto[15][3] = "Chinchorro con disenos de tigre";
            producto[15][4] = "hamaca tejida con mariposas";
            precio[15][1] = 15;
            precio[15][2] = 20;
            precio[15][3] = 15;
            precio[15][4] = 20;
            for (i = 0; i <= 4; i++)
            {
                stock[15][i] = 50;
            }
            tienda[15].descripcion = "Chinchorros y hamacas pa parcharse";

            dat_af[16].num_tlf = 04263434512;
            dat_af[16].cedula = 15245166;
            dat_af[16].codigo_bank = 0134;
            dat_af[16].num_cuen = 01342345412332741211;
            dat_af[16].rif_tienda = "J152451667";
            tienda[16].id = 16;
            tienda[16].clave = 7337;
            tienda[16].nombre = "Tarot y magia";
            tienda[16].afiliado = "Sebastian Bastidas";
            tienda[16].mensualidad = 195;
            producto[16][1] = "Cuarzos";
            producto[16][2] = "Cartas del Tarot";
            producto[16][3] = "Incienso";
            producto[16][4] = "collares protectores";
            producto[16][5] = "Atrapa Suenos";
            producto[16][6] = "Velas";
            producto[16][7] = "Pendulos";
            producto[16][8] = "Libros de magia";
            producto[16][9] = "Tirada pasado presente futuro";
            producto[16][10] = "Tirada de los 7 chakras";
            precio[16][1] = 6;
            precio[16][2] = 20;
            precio[16][3] = 3;
            precio[16][4] = 15;
            precio[16][5] = 20;
            precio[16][6] = 5;
            precio[16][7] = 10;
            precio[16][8] = 25;
            precio[16][9] = 10;
            precio[16][10] = 15;
            for (i = 0; i <= 10; i++)
            {
                stock[16][i] = 50;
            }
            tienda[16].descripcion = "Tienda de productos esotericos y tarot";

            dat_af[17].num_tlf = 4243068194;
            dat_af[17].cedula = 31376531;
            dat_af[17].codigo_bank = 0151;
            dat_af[17].num_cuen = 1510136974004163791;
            dat_af[17].rif_tienda = "J31376531";
            tienda[17].id = 17;
            tienda[17].clave = 3124;
            tienda[17].nombre = "Tasca Mananera";
            tienda[17].afiliado = "Jhonny Alegre";
            tienda[17].mensualidad = 195;
            producto[17][1] = "Ron Superior";
            producto[17][2] = "Sangria Mal Portada";
            producto[17][3] = "Vodka Bajo Cero";
            producto[17][4] = "Ponche crema casero";
            producto[17][5] = "Whisky old parr";
            producto[17][6] = "Cocuy de penca";
            precio[17][1] = 7;
            precio[17][2] = 5;
            precio[17][3] = 6;
            precio[17][4] = 10;
            precio[17][5] = 7.5;
            precio[17][6] = 3;
            for (i = 0; i <= 6; i++)
            {
                stock[17][i] = 70;
            }
            tienda[17].descripcion = "Tienda de licores para mirar la nebulosa";

            dat_af[18].num_tlf = 4241844927;
            dat_af[18].cedula = 10947839;
            dat_af[18].codigo_bank = 0134;
            dat_af[18].num_cuen = 1340427852512133639;
            dat_af[18].rif_tienda = "J10847839";
            tienda[18].id = 18;
            tienda[18].clave = 3171;
            tienda[18].nombre = "Bisuteria BBB";
            tienda[18].afiliado = "Lorians Bello";
            tienda[18].mensualidad = 195;
            producto[18][1] = "Dije de los juegos del hambre";
            producto[18][2] = "Dije inspirado en Arcane";
            producto[18][3] = "Zarcillos de plata y oro";
            producto[18][4] = "Dijes de Harry Potter y Animales Fantasticos";
            producto[18][5] = "Anillos";
            producto[18][6] = "Collares,pulseras y tobilleras de hilo";
            precio[18][1] = 5.7;
            precio[18][2] = 5.5;
            precio[18][3] = 4.5;
            precio[18][4] = 3.5;
            precio[18][5] = 2.5;
            precio[18][6] = 1.5;
            for (i = 0; i <= 6; i++)
            {
                stock[18][i] = 60;
            }
            tienda[18].descripcion = "Tienda de bisuteria de plata,oro y artesanales";

            dat_af[19].num_tlf = 4243068194;
            dat_af[19].cedula = 31376531;
            dat_af[19].codigo_bank = 0151;
            dat_af[19].num_cuen = 1510136974004163791;
            dat_af[19].rif_tienda = "J1313765314";
            tienda[19].id = 19;
            tienda[19].clave = 8762;
            tienda[19].nombre = "Discos Recuperados";
            tienda[19].afiliado = "Eliannibeth Padrino";
            tienda[19].mensualidad = 195;
            producto[19][1] = "disco BRAT de Charli xcx";
            producto[19][2] = "La Noche estrellada de Van Gogh";
            producto[19][3] = "disco AM de Arctic Monkeys";
            producto[19][4] = "El Beso de Gustav Klimt";
            producto[19][5] = "disco Cigarettes after sex de Cigarettes after sex";
            producto[19][6] = "disco Lover de Taylor Swift";
            producto[19][7] = "Impresion,sol naciente de Monet";
            producto[19][8] = "disco Spiderman: Across the spiderverse de Metro Boomin";
            producto[19][9] = "El grito de Edvard Munch";
            producto[19][10] = "personalizado";
            precio[19][1] = 5;
            precio[19][2] = 10;
            precio[19][3] = 7;
            precio[19][4] = 10;
            precio[19][5] = 5;
            precio[19][6] = 7;
            precio[19][7] = 10;
            precio[19][8] = 8;
            precio[19][9] = 10;
            precio[19][10] = 15;
            for (i = 0; i <= 10; i++)
            {
                stock[19][i] = 10;
            }
            tienda[19].descripcion = "Tienda de discos reutilizados y pintados a mano";

            dat_af[20].num_tlf = 4147326092;
            dat_af[20].cedula = 2;
            dat_af[20].codigo_bank = 0134;
            dat_af[20].num_cuen = 1340421614212133639;
            dat_af[20].rif_tienda = "J131376531";
            tienda[20].id = 20;
            tienda[20].clave = 6531;
            tienda[20].nombre = "Textos clasicos";
            tienda[20].afiliado = "Irma Pacheco";
            tienda[20].mensualidad = 195;
            producto[20][1] = "Cien anos de soledad - Gabriel Garcia Marquez";
            producto[20][2] = "Don quijote de la Mancha - Miguel de Cervantes";
            producto[20][3] = "Comer,Rezar,Amar - Elizabeth Gilbert";
            producto[20][4] = "El principito - Antoine de Saint-Exupéry";
            producto[20][5] = "El alquimista - Paulo Cohelo";
            producto[20][6] = "Orgullo y Prejuicio - Jane Austen";
            producto[20][7] = "El senor de los anillos - J. R. R Tolkien";
            producto[20][8] = "Harry Potter y la Piedra Filosofal - JK Rowling";
            producto[20][9] = "Mujercitas - Louisa May Alcott";
            producto[20][10] = "La biblia";
            precio[20][1] = 35;
            precio[20][2] = 30;
            precio[20][3] = 20;
            precio[20][4] = 15;
            precio[20][5] = 25;
            precio[20][6] = 30;
            precio[20][7] = 35;
            precio[20][8] = 40;
            precio[20][9] = 25;
            precio[20][10] = 50;
            for (i = 0; i <= 10; i++)
            {
                stock[20][i] = 5;
            }

            dat_af[21].num_tlf = 4243068194;
            dat_af[21].cedula = 31376531;
            dat_af[21].codigo_bank = 0151;
            dat_af[21].num_cuen = 510136974004163791;
            dat_af[21].rif_tienda = "J31376531";
            tienda[21].id = 21;
            tienda[21].clave = 4572;
            tienda[21].nombre = "Papasalchi";
            tienda[21].afiliado = "Jhonny Alegre";
            tienda[21].mensualidad = 195;
            producto[21][1] = "Combo 1 salchipapa pequena";
            producto[21][2] = "Combo 1 salchipapa mediana";
            producto[21][3] = "Combo 1 salchipapa grande";
            producto[21][4] = "Combo 2 salchipapa medianas";
            producto[21][5] = "Combo 2 salchipapa grandes";
            producto[21][6] = "Combo 1 salchipapa grande y 1 refresco";
            producto[21][7] = "Combo 2 salchipapa grandes y 2 refrescos";
            precio[21][1] = 2;
            precio[21][2] = 3.5;
            precio[21][3] = 5;
            precio[21][4] = 7;
            precio[21][5] = 10;
            precio[21][6] = 13;
            precio[21][7] = 15;
            for (i = 0; i <= 7; i++)
            {
                stock[21][i] = 100;
            }

            tienda[21].descripcion = "Tienda de salchipapas";

            dat_af[22].num_tlf = 4147896441;
            dat_af[22].cedula = 30785902;
            dat_af[22].codigo_bank = 0102;
            dat_af[22].num_cuen = 1020669370000359450;
            dat_af[22].rif_tienda = "J30785902";
            tienda[22].id = 22;
            tienda[22].clave = 4321;
            tienda[22].nombre = "Papeleria del nunca jamas";
            tienda[22].afiliado = "Delianyelis Gonzalez";
            tienda[22].mensualidad = 195;
            producto[22][1] = "Pergamino";
            producto[22][2] = "Tinteros";
            producto[22][3] = "Pluma de Tinta";
            producto[22][4] = "Papel de colores y estampado de flores negras";
            producto[22][5] = "Pinceles";
            producto[22][6] = "Pintura acrilica";
            producto[22][7] = "Papel de arroz";
            producto[22][8] = "Lienzos con geso";
            producto[22][9] = "Arcilla";
            producto[22][10] = "Archiveros con kuromis";
            precio[22][1] = 2;
            precio[22][2] = 3;
            precio[22][3] = 12;
            precio[22][4] = 0.60;
            precio[22][5] = 2;
            precio[22][6] = 1.6;
            precio[22][7] = 1.5;
            precio[22][8] = 10;
            precio[22][9] = 10;
            precio[22][10] = 15;
            for (i = 0; i <= 10; i++)
            {
                stock[22][i] = 100;
            }

            tienda[22].descripcion = "Tienda de articulos de papeleria y arte";

            dat_af[23].num_tlf = 4126820744;
            dat_af[23].cedula = 31220205;
            dat_af[23].codigo_bank = 0102;
            dat_af[23].num_cuen = 1023456781234863569;
            dat_af[23].rif_tienda = "J1220205";
            tienda[23].id = 23;
            tienda[23].clave = 5471;
            tienda[23].nombre = "Skin and care";
            tienda[23].afiliado = "Lun a Martinez";
            tienda[23].mensualidad = 195;
            producto[23][1] = "Pinturas de unas";
            producto[23][2] = "Crema para la cara anti acne";
            producto[23][3] = "Protector solar facial";
            producto[23][4] = "Crema para el cuerpo";
            producto[23][5] = "Maquillaje ligero y especial para cuidar el acne";
            precio[23][1] = 2;
            precio[23][2] = 3;
            precio[23][3] = 4;
            precio[23][4] = 5;
            precio[23][5] = 4;
            for (i = 0; i <= 5; i++)
            {
                stock[23][i] = 100;
            }
            tienda[23].descripcion = "Cuidado para la piel,maquillaje y pintura para estar linda y sana";

            dat_af[24].num_tlf = 4128654997;
            dat_af[24].cedula = 31240289;
            dat_af[24].codigo_bank = 191;
            dat_af[24].num_cuen = 1910253081000000561;
            dat_af[24].rif_tienda = "J31240289";
            tienda[24].id = 24;
            tienda[24].clave = 2203;
            tienda[24].nombre = "Pulsar-Z";
            tienda[24].afiliado = "Joan Garcia";
            tienda[24].mensualidad = 195;
            producto[24][1] = "Reloj antiguo";
            producto[24][2] = "Cuadro de 1760";
            producto[24][3] = "Tuercas viejas";
            producto[24][4] = "Caja de musica";
            producto[24][5] = "Reloj de bolsillo";
            producto[24][6] = "Reloj de arena";
            producto[24][7] = "Llave antigua";
            producto[24][8] = "Cofre del tesoro";
            precio[24][1] = 20;
            precio[24][2] = 45;
            precio[24][3] = 10;
            precio[24][4] = 25;
            precio[24][5] = 30;
            precio[24][6] = 15;
            precio[24][7] = 5;
            precio[24][8] = 40;
            for (i = 0; i <= 8; i++)
            {
                stock[24][i] = 100;
            }

            tienda[24].descripcion = "Antiguedades y cosas raras como tu";

            dat_af[25].num_tlf = 4243496931;
            dat_af[25].cedula = 13152282;
            dat_af[25].codigo_bank = 0102;
            dat_af[25].num_cuen = 1024567872654780458;
            dat_af[25].rif_tienda = "J13152282";
            tienda[25].id = 25;
            tienda[25].clave = 1978;
            tienda[25].nombre = "Tintes";
            tienda[25].afiliado = "Eugenio Padrino";
            tienda[25].mensualidad = 195;
            producto[25][1] = "Tinte rojo fuego";
            producto[25][2] = "Tinte negro oscuriddad";
            producto[25][3] = "Decoloracion rubio miao";
            producto[25][4] = "Tinte negro zulado";
            producto[25][5] = "Tinte azul rey";
            for (i = 0; i <= 5; i++)
            {
                stock[25][i] = 100;
            }
            precio[25][i] = 2.5;

            tienda[25].descripcion = "Tintes de pelo para traumados";

            dat_af[26].num_tlf = 4129292350;
            dat_af[26].cedula = 31294518;
            dat_af[26].codigo_bank = 0134;
            dat_af[26].num_cuen = 1346789473847652978;
            dat_af[26].rif_tienda = "J31294518";
            tienda[26].id = 26;
            tienda[26].clave = 1894;
            tienda[26].nombre = "cachapon de un negro";
            tienda[26].afiliado = "Sebastian Zonati";
            tienda[26].mensualidad = 195;
            producto[26][1] = "Cachapa con queso e mano y cochino";
            producto[26][2] = "Cachapa con jamon y queso rallao";
            producto[26][3] = "Cachapa con cochino,crne mechada y pollo esmechao";
            producto[26][4] = "Cachapa con queso e mano,queso rallao y full chochino y natilla";
            producto[26][5] = "Sopa de res";
            producto[26][6] = "Cachapa 4 quesos y 4 carnes";
            precio[26][1] = 5;
            precio[26][2] = 6;
            precio[26][3] = 7;
            precio[26][4] = 7.5;
            precio[26][5] = 5;
            precio[26][6] = 9;
            for (i = 0; i <= 6; i++)
            {
                stock[26][i] = 100;
            }

            tienda[26].descripcion = "cachapa y sopita de res";

            dat_af[27].num_tlf = 4128894275;
            dat_af[27].cedula = 32123724;
            dat_af[27].codigo_bank = 0105;
            dat_af[27].num_cuen = 1054780631849874689;
            dat_af[27].rif_tienda = "J32123724";
            tienda[27].id = 27;
            tienda[27].clave = 8965;
            tienda[27].nombre = "Inmortaliza y vive";
            tienda[27].afiliado = "Kiragmy Torres";
            tienda[27].mensualidad = 195;
            producto[27][1] = "1 foto";
            producto[27][2] = "5 fotos";
            producto[27][3] = "10 fotos";
            producto[27][4] = "15 fotos";
            producto[27][5] = "20 fotos";
            precio[27][1] = 1.5;
            precio[27][2] = 6;
            precio[27][3] = 13;
            precio[27][4] = 17.5;
            precio[27][5] = 24;
            for (i = 0; i <= 5; i++)
            {
                stock[27][i] = 200;
            }

            tienda[27].descripcion = "Tienda de fotografias instantaneas,donde puedes "
                                     "inmortalizar tu momento o imprimir lo vivido";

            dat_af[28].num_tlf = 4241771159;
            dat_af[28].cedula = 26703048;
            dat_af[28].codigo_bank = 0174;
            dat_af[28].num_cuen = 1749485021000058739;
            dat_af[28].rif_tienda = "J26703048";
            tienda[28].id = 28;
            tienda[28].clave = 6543;
            tienda[28].nombre = "Sour n sweet";
            tienda[28].afiliado = "Elizabeth Padrino";
            tienda[28].mensualidad = 195;
            producto[28][1] = "Combo 1 cotufa pequena y 1 algodon pequeno";
            producto[28][2] = "Combo 1 cotufa mediano y 1 algodon Mediano";
            producto[28][3] = "Combo 1 cotufa grande y 1 algodon grande";
            producto[28][4] = "Combo 1 cotufa pequena y 1 algodon grande";
            producto[28][5] = "Combo 1 cotufa grande y 1 algodon pequeno";
            precio[28][1] = 1;
            precio[28][2] = 3;
            precio[28][3] = 5;
            precio[28][4] = 4;
            precio[28][5] = 4;
            for (i = 0; i <= 5; i++)
            {
                stock[28][i] = 100;
            }

            tienda[28].descripcion = "Tienda de cotufas y algodones de azucar";

            dat_af[29].num_tlf = 4124758447;
            dat_af[29].cedula = 32083403;
            dat_af[29].codigo_bank = 0105;
            dat_af[29].num_cuen = 105487548627039;
            dat_af[29].rif_tienda = "J32083403";
            tienda[29].id = 29;
            tienda[29].clave = 5151;
            tienda[29].nombre = "Tazas para los lunes";
            tienda[29].afiliado = "Yolimar Espana";
            tienda[29].mensualidad = 195;
            producto[29][1] = "Taza de gato";
            producto[29][2] = "Taza en forma de trebol";
            producto[29][3] = "Taza de Harry Potter";
            producto[29][4] = "Taza navidena";
            producto[29][5] = "Taza del sistema solar";
            producto[29][6] = "Taza de Carambola";
            producto[29][7] = "Taza en forma de arbolito de navidad";
            producto[29][8] = "en forma de Minion";
            producto[29][9] = "Taza de Stitch";
            producto[29][10] = "Taza en forma de bota";
            for (i = 0; i <= 10; i++)
            {
                stock[29][i] = 100;
                precio[29][i] = 3;
            }
            tienda[29].descripcion = "Tazas de todas las formas y colores?";

            dat_af[30].num_tlf = 4245927463;
            dat_af[30].cedula = 29567490;
            dat_af[30].codigo_bank = 0151;
            dat_af[30].num_cuen = 1511264926493749274;
            dat_af[30].rif_tienda = "J29567490";
            tienda[30].id = 30;
            tienda[30].clave = 5135;
            tienda[30].nombre = "Radio Reloj,de las bocinas a tu corazon";
            tienda[30].afiliado = "Gustavo Cerezos";
            tienda[30].mensualidad = 195;
            producto[30][1] = "Disco de CD - Felicilandia/Alvaro Diaz";
            producto[30][2] = "Disco de CD - DATA/Tainy";
            producto[30][3] = "Disco de CD - Un verano sin ti/Bad Bunny";
            producto[30][4] = "Disco de CD - Cosa Nuestra/Rauw Alejandro";
            producto[30][5] = "Disco de vinilo - The New Sound of the Venezuelan "
                              "Gozadera/Los amigos invisibles";
            producto[30][6] = "Disco de vinilo - Miss Mujerzuela/Caramelo de Cianuro";
            producto[30][7] = "Disco de vinilo - La cancion de Venezuela/Machado y Baez";
            producto[30][8] = "Disco de vinilo - ¿Quien trae las cornetas?/Rawayana";
            precio[30][1] = 15;
            precio[30][2] = 20;
            precio[30][3] = 15;
            precio[30][4] = 20;
            precio[30][5] = 30;
            precio[30][6] = 25;
            precio[30][7] = 30;
            precio[30][8] = 25;
            for (i = 0; i <= 8; i++)
            {
                stock[30][i] = 50;
            }

            tienda[30].descripcion = "Los mejos discos vinilos y CD,con sonido de alta fidelidad";

            dat_af[31].num_tlf = 4125678910;
            dat_af[31].cedula = 25678910;
            dat_af[31].codigo_bank = 191;
            dat_af[31].num_cuen = 1911728346392736283;
            dat_af[31].rif_tienda = "J25678910";
            tienda[31].id = 31;
            tienda[31].clave = 4826;
            tienda[31].nombre = "Legion Freaks";
            tienda[31].afiliado = "Alejandro Gonzalez";
            tienda[31].mensualidad = 195;
            producto[31][1] = "Figura de accion - Batman";
            producto[31][2] = "Figura de accion - Superman";
            producto[31][3] = "Figura de accion - Spiderman";
            producto[31][4] = "Figura de accion - Ironman";
            producto[31][5] = "Figura de accion - Capitan America";
            producto[31][6] = "Figura de accion - Hulk";
            producto[31][7] = "Manga - Jojos Bizarre Adventure";
            producto[31][8] = "Manga - One Piece";
            producto[31][9] = "Manga - Naruto";
            producto[31][10] = "Manga - Dandadan";
            producto[31][11] = "Manga - boku no hero";
            producto[31][12] = "Manga - Tokyo Ghoul";
            precio[31][1] = 20;
            precio[31][2] = 20;
            precio[31][3] = 20;
            precio[31][4] = 20;
            precio[31][5] = 20;
            precio[31][6] = 20;
            precio[31][7] = 15;
            precio[31][8] = 15;
            precio[31][9] = 15;
            precio[31][10] = 15;
            precio[31][11] = 15;
            precio[31][12] = 15;
            for (i = 0; i <= 12; i++)
            {
                stock[31][i] = 50;
            }
            tienda[31].descripcion = "Tienda de coleccionables y manga,para los "
                                     "amantes de la cultura del anime";

            dat_af[32].num_tlf = 4264826592;
            dat_af[32].cedula = 30134650;
            dat_af[32].codigo_bank = 108;
            dat_af[32].num_cuen = 1083749275847339259;
            dat_af[32].rif_tienda = "J30134650";
            tienda[32].id = 32;
            tienda[32].clave = 5614;
            tienda[32].nombre = "Ropa el Rucio Moro";
            tienda[32].afiliado = "Armando Rodriguez";
            tienda[32].mensualidad = 195;
            producto[32][1] = "Camisa negra de cuadros Manga corta";
            producto[32][2] = "Camisa blanca de cuadros Manga corta";
            producto[32][3] = "Camisa azul de cuadros Manga corta";
            producto[32][4] = "Camisa negra de cuadros Manga larga";
            producto[32][5] = "Camisa blanca de cuadros Manga larga";
            producto[32][6] = "Camisa azul de cuadros Manga larga";
            producto[32][7] = "Sombrero llanero";
            producto[32][8] = "Sombrero de paja";
            producto[32][9] = "Botas de cachicamo";
            producto[32][10] = "Botas de cuero de vaca";
            producto[32][11] = "Pantalones de mezclilla";
            producto[32][12] = "Pantalones de tela";
            precio[32][1] = 20;
            precio[32][2] = 15;
            precio[32][3] = 10;
            precio[32][4] = 17;
            precio[32][5] = 8;
            precio[32][6] = 13;
            precio[32][7] = 20;
            precio[32][8] = 15;
            precio[32][9] = 30;
            precio[32][10] = 20;
            precio[32][11] = 15;
            precio[32][12] = 15;
            for (i = 0; i <= 12; i++)
            {
                stock[32][i] = 50;
            }
            tienda[32].descripcion = "Ropa de vestir y accesorios para la exploracion "
                                     "en la sabana Venezolana";

            dat_af[33].num_tlf = 4248389522;
            dat_af[33].cedula = 9530479;
            dat_af[33].codigo_bank = 0134;
            dat_af[33].num_cuen = 1345739573664124375;
            dat_af[33].rif_tienda = "J9530479";
            tienda[33].id = 33;
            tienda[33].clave = 1953;
            tienda[33].nombre = "Artesanias tradicionales dona lupe";
            tienda[33].afiliado = "Lupe Gomez";
            tienda[33].mensualidad = 195;
            producto[33][1] = "Ceramica de barro";
            producto[33][2] = "Gurrufio de madera";
            producto[33][3] = "Muneca de trapo";
            producto[33][4] = "Trompos";
            producto[33][5] = "perinolas";
            producto[33][6] = "bolsa de metras";
            precio[33][1] = 20;
            precio[33][2] = 5;
            precio[33][3] = 10;
            precio[33][4] = 3;
            precio[33][5] = 2;
            precio[33][6] = 3;
            for (i = 0; i <= 6; i++)
            {
                stock[33][i] = 50;
            }

            tienda[33].descripcion = "Artesanias tradicionales de la region";

            dat_af[34].num_tlf = 4167349502;
            dat_af[34].cedula = 10372840;
            dat_af[34].codigo_bank = 0105;
            dat_af[34].num_cuen = 1052846296529142739;
            dat_af[34].rif_tienda = "J10372840";
            tienda[34].id = 34;
            tienda[34].clave = 1047;
            tienda[34].nombre = "Tienda de intrumentos Antonio lauro";
            tienda[34].afiliado = "Javier Camacaro";
            tienda[34].mensualidad = 195;
            producto[34][1] = "Guitarra criolla";
            producto[34][2] = "Guitarra electrica";
            producto[34][3] = "Bajo";
            producto[34][4] = "Bateria";
            producto[34][5] = "Piano";
            producto[34][6] = "Violin";
            producto[34][7] = "Trompeta";
            producto[34][8] = "Saxofon";
            producto[34][9] = "Flauta";
            producto[34][10] = "Maracas";
            producto[34][11] = "Tambor";
            producto[34][12] = "Arpa";
            precio[34][1] = 100;
            precio[34][2] = 150;
            precio[34][3] = 200;
            precio[34][4] = 300;
            precio[34][5] = 400;
            precio[34][6] = 200;
            precio[34][7] = 100;
            precio[34][8] = 150;
            precio[34][9] = 50;
            precio[34][10] = 20;
            precio[34][11] = 30;
            precio[34][12] = 100;
            for (i = 0; i <= 12; i++)
            {
                stock[12][i] = 50;
            }
            tienda[34].descripcion = "Instrumentos musicales de alta calidad,la mejor "
                                     "sonoridad a los mejores precios";

            dat_af[35].num_tlf = 04124435671;
            dat_af[35].cedula = 29519384;
            dat_af[35].codigo_bank = 0102;
            dat_af[35].num_cuen = 1021827329321842637;
            dat_af[35].rif_tienda = "J29519384";
            tienda[35].id = 35;
            tienda[35].clave = 7898;
            tienda[35].nombre = "Tienda de deportes el corredor";
            tienda[35].afiliado = "Roberto bolanos";
            tienda[35].mensualidad = 195;
            producto[35][1] = "Balon de futbol";
            producto[35][2] = "Balon de baloncesto";
            producto[35][3] = "Balon de beisbol";
            producto[35][4] = "Balon de voleibol";
            producto[35][5] = "Balon de tenis";
            producto[35][6] = "Balon de golf";
            producto[35][7] = "Balon de rugby";
            producto[35][8] = "Balon de americano";
            producto[35][9] = "Balon de futbol americano";
            producto[35][10] = "Balon de waterpolo";
            producto[35][11] = "Balon de balonmano";
            producto[35][12] = "Balon de futbol sala";
            precio[35][1] = 20;
            precio[35][2] = 20;
            precio[35][3] = 20;
            precio[35][4] = 20;
            precio[35][5] = 20;
            precio[35][6] = 20;
            precio[35][7] = 20;
            precio[35][8] = 20;
            precio[35][9] = 20;
            precio[35][10] = 20;
            precio[35][11] = 20;
            precio[35][12] = 20;
            for (i = 0; i <= 12; i++)
            {
                stock[35][i] = 50;
            }
            tienda[35].descripcion = "Balones de todos los deportes,para la practica de tu deporte favorito";

            dat_af[36].num_tlf = 4267389243;
            dat_af[36].cedula = 25430962;
            dat_af[36].codigo_bank = 0102;
            dat_af[36].num_cuen = 1026519482498748115;
            dat_af[36].rif_tienda = "J25430962";
            tienda[36].id = 36;
            tienda[36].clave = 5709;
            tienda[36].nombre = "Tienda de mascotas el perrito feliz";
            tienda[36].afiliado = "Maria Rodriguez";
            tienda[36].mensualidad = 195;
            producto[36][1] = "Comida para perros";
            producto[36][2] = "Comida para gatos";
            producto[36][3] = "Comida para aves";
            producto[36][4] = "Comida para peces";
            producto[36][5] = "Comida para hamsters";
            producto[36][6] = "Collares para perros";
            producto[36][7] = "Collares para gatos";
            producto[36][8] = "jaulas para aves";
            producto[36][9] = "peceras";
            producto[36][10] = "jaulas para hamsters";
            producto[36][11] = "correas para perros";
            producto[36][12] = "correas para gatos";
            precio[36][1] = 15;
            precio[36][2] = 20;
            precio[36][3] = 13;
            precio[36][4] = 8;
            precio[36][5] = 10;
            precio[36][6] = 15;
            precio[36][7] = 15;
            precio[36][8] = 25;
            precio[36][9] = 30;
            precio[36][10] = 20;
            precio[36][11] = 10;
            precio[36][12] = 10;
            for (i = 0; i <= 12; i++)
            {
                stock[36][i] = 50;
            }
            tienda[36].descripcion = "Todo lo que necesitas para tu mascota,al mejor precio";

            dat_af[37].num_tlf = 4127462904;
            dat_af[37].cedula = 11738273;
            dat_af[37].codigo_bank = 108;
            dat_af[37].num_cuen = 1081357947241536784;
            dat_af[37].rif_tienda = "J11738273";
            tienda[37].id = 37;
            tienda[37].clave = 9837;
            tienda[37].nombre = "Tienda de motos el muchacho loco";
            tienda[37].afiliado = "Yonkleiberson perez";
            tienda[37].mensualidad = 195;
            producto[37][1] = "Yamaha YZF-R1";
            producto[37][2] = "Kawasaki Ninja ZX-10R";
            producto[37][3] = "Honda Gold Wing";
            producto[37][4] = "BMW K1600 GTL";
            producto[37][5] = "Harley-Davidson Road King";
            producto[37][6] = "BMW R1250 GS";
            producto[37][7] = "Harley-Davidson Softail";
            producto[37][8] = "Kawasaki Vulcan";
            producto[37][9] = "Honda CBR";
            producto[37][10] = "Suzuki GSX-R";
            producto[37][11] = "Ducati Panigale";
            producto[37][12] = "Triumph Bonneville";
            precio[37][1] = 10000;
            precio[37][2] = 15000;
            precio[37][3] = 20000;
            precio[37][4] = 30000;
            precio[37][5] = 40000;
            precio[37][6] = 20000;
            precio[37][7] = 10000;
            precio[37][8] = 15000;
            precio[37][9] = 5000;
            precio[37][10] = 2000;
            precio[37][11] = 3000;
            precio[37][12] = 10000;
            for (i = 0; i <= 12; i++)
            {
                stock[37][i] = 50;
            }
            tienda[37].descripcion = "Las mejores motos del mercado full racing";

            dat_af[38].num_tlf = 4244827361;
            dat_af[38].cedula = 24739254;
            dat_af[38].codigo_bank = 191;
            dat_af[38].num_cuen = 1911938475629384756;
            dat_af[38].rif_tienda = "J24739254";
            tienda[38].id = 38;
            tienda[38].clave = 3072;
            tienda[38].nombre = "Indumentaria para caballos el jinete";
            tienda[38].afiliado = "Vicente ferrero";
            tienda[38].mensualidad = 195;
            producto[38][1] = "Silla de montar";
            producto[38][2] = "Espuelas";
            producto[38][3] = "Freno";
            producto[38][4] = "Estribos";
            producto[38][5] = "Cabezada";
            producto[38][6] = "Manta";
            producto[38][7] = "Pechera";
            producto[38][8] = "Cincha";
            producto[38][9] = "Bocado";
            precio[38][1] = 100;
            precio[38][2] = 20;
            precio[38][3] = 30;
            precio[38][4] = 20;
            precio[38][5] = 15;
            precio[38][6] = 20;
            precio[38][7] = 25;
            precio[38][8] = 20;
            precio[38][9] = 10;
            for (i = 0; i <= 9; i++)
            {
                stock[38][i] = 50;
            }

            tienda[38].descripcion = "la equitacion jamas a sido mejor con la indumentaria de el jinete";

            dat_af[39].num_tlf = 4129874523;
            dat_af[39].cedula = 30475935;
            dat_af[39].codigo_bank = 0151;
            dat_af[39].num_cuen = 1515768392048573629;
            dat_af[39].rif_tienda = "J30475935";
            tienda[39].id = 39;
            tienda[39].clave = 8926;
            tienda[39].nombre = "Burger Show";
            tienda[39].afiliado = "Gordon ramirez";
            tienda[39].mensualidad = 195;
            producto[39][1] = "Hamburguesa simple de carne";
            producto[39][2] = "Hamburguesa doble de carne";
            producto[39][3] = "combo de Hamburguesa simple con papas fritas y refrescos";
            producto[39][4] = "combo de Hamburguesa doble con papas fritas y refrescos";
            producto[39][5] = "Hamburguesa de pollo";
            producto[39][6] = "Hamburguesa de pescado";
            producto[39][7] = "Hamburguesa vegetariana";
            precio[39][1] = 1;
            precio[39][2] = 3;
            precio[39][3] = 5;
            precio[39][4] = 7;
            precio[39][5] = 2;
            precio[39][6] = 4;
            precio[39][7] = 3;
            for (i = 0; i <= 7; i++)
            {
                stock[39][i] = 50;
            }

            tienda[39].descripcion = "Las mejores hamburguesas de la ciudad,con el mejor sabor y calidad";

            dat_af[40].num_tlf = 4267283649;
            dat_af[40].cedula = 11524398;
            dat_af[40].codigo_bank = 0114;
            dat_af[40].num_cuen = 1146049187562847392;
            dat_af[40].rif_tienda = "J11524398";
            tienda[40].id = 40;
            tienda[40].clave = 2681;
            tienda[40].nombre = "Parrillas el braceo";
            tienda[40].afiliado = "Juan perez";
            tienda[40].mensualidad = 195;
            producto[40][1] = "Combo de parrilla de res con sopa";
            producto[40][2] = "Combo de parrilla mixta con arepitas fritas y papelon con limon";
            producto[40][3] = "Combo de parrilla de Res con ensalada";
            producto[40][4] = "Combo de parrilla de cerdo con arroz";
            producto[40][5] = "Combo de parrilla de pollo con papas fritas";
            precio[40][1] = 5;
            precio[40][2] = 7;
            precio[40][3] = 6;
            precio[40][4] = 5;
            precio[40][5] = 4;
            for (i = 0; i <= 5; i++)
            {
                stock[40][i] = 50;
            }

            tienda[40].descripcion = "Las mejores parrillas de la ciudad,con el mejor sabor y calidad";

            dat_af[41].num_tlf = 4167283649;
            dat_af[41].cedula = 17836299;
            dat_af[41].codigo_bank = 108;
            dat_af[41].num_cuen = 1089874523184756298;
            dat_af[41].rif_tienda = "J17836299";
            tienda[41].id = 41;
            tienda[41].clave = 7394;
            tienda[41].nombre = "Pirotecnia marca acme";
            tienda[41].afiliado = "Leonardo Espino";
            tienda[41].mensualidad = 195;
            producto[41][1] = "Cohetes";
            producto[41][2] = "Candelas";
            producto[41][3] = "Petardos";
            producto[41][4] = "Fuegos artificiales";
            producto[41][5] = "Bengalas";
            producto[41][6] = "Morteros";
            producto[41][7] = "Chispitas";
            precio[41][1] = 5;
            precio[41][2] = 3;
            precio[41][3] = 2;
            precio[41][4] = 10;
            precio[41][5] = 1;
            precio[41][6] = 5;
            precio[41][7] = 1;
            for (i = 0; i <= 7; i++)
            {
                stock[41][i] = 50;
            }

            tienda[41].descripcion = "La mejor pirotecnia de la ciudad,con los mejores fuegos artificiales";

            dat_af[42].num_tlf = 4246342965;
            dat_af[42].cedula = 157489034;
            dat_af[42].codigo_bank = 0105;
            dat_af[42].num_cuen = 1053157482938475601;
            dat_af[42].rif_tienda = "J25678910";
            tienda[42].id = 42;
            tienda[42].clave = 3691;
            tienda[42].nombre = "Pizzeria los morros";
            tienda[42].afiliado = "Carlos Perlioni";
            tienda[42].mensualidad = 195;
            producto[42][1] = "Pizza de peperoni";
            producto[42][2] = "Pizza de jamon";
            producto[42][3] = "Pizza de pollo";
            producto[42][4] = "Pizza de carne";
            producto[42][5] = "Pizza de vegetales";
            producto[42][6] = "Pizza de mariscos";
            producto[42][7] = "Pizza de cuatro quesos";
            precio[42][1] = 5;
            precio[42][2] = 5.5;
            precio[42][3] = 6;
            precio[42][4] = 8;
            precio[42][5] = 7;
            precio[42][6] = 9;
            precio[42][7] = 10;
            for (i = 0; i <= 7; i++)
            {
                stock[42][i] = 50;
            }

            tienda[42].descripcion = "Las mejores pizzas de la ciudad,con el mejor sabor y calidad";

            dat_af[43].num_tlf = 4146245381;
            dat_af[43].cedula = 20311930;
            dat_af[43].codigo_bank = 0104;
            dat_af[43].num_cuen = 1047249564821357953;
            dat_af[43].rif_tienda = "J20311930";
            tienda[43].id = 43;
            tienda[43].clave = 3724;
            tienda[43].nombre = "Juguetes";
            tienda[43].afiliado = "Pedro Perez";
            tienda[43].mensualidad = 195;
            producto[43][1] = "Muneca barbie";
            producto[43][2] = "Carro de juguete";
            producto[43][3] = "Pelota";
            producto[43][4] = "Max steal";
            producto[43][5] = "avion de juguete";
            producto[43][6] = "Cubo rubik";
            producto[43][7] = "Rompecabezas";
            precio[43][1] = 5;
            precio[43][2] = 5;
            precio[43][3] = 2;
            precio[43][4] = 10;
            precio[43][5] = 5;
            precio[43][6] = 3;
            precio[43][7] = 4;
            for (i = 0; i <= 7; i++)
            {
                stock[43][i] = 50;
            }

            tienda[43].descripcion = "Los mejores juguetes de la ciudad,con la mejor calidad y durabilidad";

            dat_af[44].num_tlf = 4141038273;
            dat_af[44].cedula = 30766498;
            dat_af[44].codigo_bank = 0102;
            dat_af[44].num_cuen = 1021738265394372634;
            dat_af[44].rif_tienda = "J30766498";
            tienda[44].id = 44;
            tienda[44].clave = 7553;
            tienda[44].nombre = "Postres Dulce vida";
            tienda[44].afiliado = "Ramona colmenares";
            tienda[44].mensualidad = 195;
            producto[44][1] = "Torta de chocolate";
            producto[44][2] = "Torta de vainilla";
            producto[44][3] = "Torta de fresa";
            producto[44][4] = "Torta de arequipe";
            producto[44][5] = "Torta de limon";
            producto[44][6] = "Torta de coco";
            producto[44][7] = "Torta de zanahoria";
            precio[44][1] = 6;
            precio[44][2] = 4;
            precio[44][3] = 5;
            precio[44][4] = 4.5;
            precio[44][5] = 3;
            precio[44][6] = 5;
            precio[44][7] = 5;
            for (i = 0; i <= 7; i++)
            {
                stock[44][i] = 50;
            }

            tienda[44].descripcion = "Los mejores postres de la ciudad,con el mejor sabor y calidad";

            dat_af[45].num_tlf = 4265385473;
            dat_af[45].cedula = 22384930;
            dat_af[45].codigo_bank = 191;
            dat_af[45].num_cuen = 1911133927554676235;
            dat_af[45].rif_tienda = "J22384930";
            tienda[45].id = 45;
            tienda[45].clave = 3221;
            tienda[45].nombre = "Gorras Calle ciega";
            tienda[45].afiliado = "Wilker perdomo";
            tienda[45].mensualidad = 195;
            producto[45][1] = "Gorra New Era";
            producto[45][2] = "Gorra Nike";
            producto[45][3] = "Gorra Adidas";
            producto[45][4] = "Gorra Puma";
            producto[45][5] = "Gorra Under Armour";
            producto[45][6] = "Gorra Vans";
            precio[45][1] = 10;
            precio[45][2] = 15;
            precio[45][3] = 20;
            precio[45][4] = 10;
            precio[45][5] = 15;
            precio[45][6] = 10;
            for (i = 0; i <= 6; i++)
            {
                stock[45][i] = 50;
            }
            tienda[45].descripcion = "Las mejores gorras de la ciudad,con el mejor estilo y calidad";
        }

    }

void mostrarMenuPrincipal()
        {
            cout << "Bienvenido al Sistema de Gestión de Felicilandia" << endl;
            cout << "A continuación ingrese una opción" << endl;
            cout << "1. Sistema de Tiendas" << endl;
            cout << "2. Sistema de Afiliado" << endl;
            cout << "3. Sistema de Administrador" << endl;
            cout << "4. Sistema de Registro de Tienda" << endl;
            cout << "5. Salir del Sistema" << endl;
        }

void gestionTiendas()
        {
            int i, j, opc, id, ubi, clave, num, cont = 0, cantidad;
            bool r, r2, r5, Piv = 1, Piv2 = 1, Piv3 = 1;
            float tot, monto, montoBs;
            long long ref_pa;
            string nom, prod;

            do
            {
                for (i = 0; i < 100; i++)
                {
                    if (tienda[i].nombre != "vacio")
                    {
                        cout << tienda[i].nombre << ", ID: " << tienda[i].id << endl;
                    }
                }
                cout << " " << endl;
                cout << "Seleccione la tienda a la que desea ingresar según su ID" << endl;
                cin >> id;
                cout << " " << endl;
                while (id < 1 || id > 100)
                {
                    cout << "ID no valida, intente de nuevo" << endl;
                    cin >> id;
                    cout << " " << endl;
                }
                cin.ignore();
                Piv = 0;
                cout << " " << endl;
                for (i = 0; i < 100; i++)
                {
                    if ((tienda[i].id == id) and (tienda[i].estado == 1))
                    {
                        do
                        {
                            cout << "Bienvenido a la tienda " << tienda[i].nombre << endl;
                            cout << " " << endl;
                            cout << "Elija su opción" << endl;
                            cout << "1. Ver Catalogo" << endl;
                            cout << "2. Ver Descripción" << endl;
                            cout << "3. Salir" << endl;
                            cin >> opc;
                            cout << " " << endl;
                            while (opc < 1 || opc > 3)
                            {
                                cout << "Opcion no valida, intente de nuevo" << endl;
                                cin >> opc;
                                cout << " " << endl;
                            }
                            cin.ignore();
                            switch (opc)
                            {
                            case 1:
                                cout << "A continuación el catalogo de la tienda" << endl;
                                cout << " " << endl;
                                cout << "Nombre  /  Precio  /  Stock" << endl;
                                cout << " " << endl;
                                for (j = 0; j < 100; j++)
                                {
                                    if ((producto[i][j] != "vacio") && (stock[i][j] > 0))
                                    {
                                        cout << producto[i][j] << "  /  " << precio[i][j] << "  /  " << stock[i][j] << endl;
                                    }
                                }
                                cout << " " << endl;
                                cout << "¿Desea hacer alguna compra? 1: Si 0: No" << endl;
                                cin >> r;
                                cin.ignore();
                                if (r == 1)
                                {
                                    for (j = 0; j < 100; j++)
                                    {
                                        VP[j] = "vacio";
                                    }
                                    monto = 0;
                                    cont = 0;
                                    do
                                    {
                                        cout << " " << endl;
                                        cout << "Nombre  /  Precio  /  Stock" << endl;
                                        cout << " " << endl;
                                        for (j = 0; j < 100; j++)
                                        {
                                            if ((producto[i][j] != "vacio") && (stock[i][j] > 0))
                                            {
                                                cout << producto[i][j] << "  /  " << precio[i][j] << "  /  " << stock[i][j] << endl;
                                            }
                                        }
                                        cout << " " << endl;
                                        cout << "Ingrese el nombre del producto que desea comprar" << endl;
                                        getline(cin, prod);
                                        cout << " " << endl;
                                        Piv = 0;
                                        Piv3 = 0;
                                        j = 0;
                                        while (j < 100 && Piv == 0)
                                        {
                                            j = j + 1;
                                            if (prod == producto[i][j])
                                            {
                                                Piv = 1;
                                                ubi = j;
                                            }
                                        }
                                        if (Piv == 1)
                                        {
                                            cout << "Ingrese la cantidad que desea comprar" << endl;
                                            cin >> cantidad;
                                            cout << " " << endl;

                                            while (cantidad < 1 || cantidad > stock[i][j])
                                            {
                                                cout << "cantidad no disponible, intente de nuevo" << endl;
                                                cin >> cantidad;
                                                cout << " " << endl;
                                            }
                                            if (VP[cont] == "vacio" && cont < 100)
                                            {
                                                VP[cont] = to_string(cont + 1) + ". " + producto[i][ubi] + ", cantidad: " + to_string(cantidad) + ", Precio: " + to_string(cantidad * precio[i][ubi]) + "$";
                                                monto = monto + (cantidad * precio[i][ubi]);
                                                stock[i][ubi] = stock[i][ubi] - cantidad;
                                                venta[i][ubi] = venta[i][ubi] + cantidad;
                                                cont = cont + 1;
                                            }
                                            else
                                            {
                                                if (cont == 99)
                                                {
                                                    cout << "Limite de productos alcanzado" << endl;
                                                }
                                            }
                                        }
                                        else
                                        {
                                            cout << "Producto no encontrado" << endl;
                                            cout << " " << endl;
                                        }
                                        cout << "¿Desea agregar otro producto? 1: Si 0: No" << endl;
                                        cin >> r;
                                        cout << " " << endl;
                                        cin.ignore();
                                    } while (r == 1);
                                    if (Piv == 1)
                                    {
                                        for (j = 0; j < 100; j++)
                                        {
                                            if (VP[j] != "vacio")
                                            {
                                                cout << VP[j] << endl;
                                            }
                                        }
                                        cout << " " << endl;
                                        cout << "Fueron los productos que usted agrego al carrito" << endl;
                                        cout << "Monto total a pagar: " << monto << "$" << endl;
                                        cout << "Se procedera con el Sistema de Pago" << endl;
                                        cout << " " << endl;
                                        cout << "A continuación el Pago Movil" << endl;
                                        cout << "Codigo de Banco: " << dat_af[i].codigo_bank << endl;
                                        cout << "Número de Telefono: " << dat_af[i].num_tlf << endl;
                                        cout << "Cédula: " << dat_af[i].cedula << endl;
                                        cout << "Monto a Pagar: " << monto << "$" << endl;
                                        cout << "Monto en Bs: " << monto * 55 << " Bs" << endl;
                                        cout << " " << endl;
                                        cout << "Proceda con el Pago y A continuación ingrese los 4 últimos digitos de su Pago" << endl;
                                        cout << " " << endl;
                                        Piv3 = 0;
                                        j = 0;
                                        do
                                        {
                                            if (j <= 100)
                                            {
                                                if (pagos[i][j] == "vacio")
                                                {
                                                    Piv3 = 1;
                                                    cout << "Ingrese los 4 últimos digitos de su Pago" << endl;
                                                    cin >> num;
                                                    while (num < 0 || num > 9999)
                                                    {
                                                        cout << "Número no valido, intente de nuevo" << endl;
                                                        cin >> num;
                                                    }
                                                    pagos[i][j] = to_string(j + 1) + ". Ref: " + to_string(num) + ", Monto: " + to_string(monto) + "$";
                                                }
                                            }
                                            else
                                            {
                                                Piv3 = 1;
                                            }
                                            j = j + 1;
                                        } while (Piv3 == 0);
                                        if (Piv3 == 1)
                                        {
                                            cout << "¡PAGO REALIZADO!" << endl;
                                            cout << " " << endl;
                                            cout << "Gracias por su Compra" << endl;
                                            cout << " " << endl;
                                            cout << "Volviendo al Menu Principal" << endl;
                                            cout << " " << endl;
                                        }
                                    }
                                    else
                                    {
                                        cout << "Saliendo al Menu Principal..." << endl;
                                        cout << " " << endl;
                                    }
                                }
                                cin.ignore();
                                break;
                            case 2:
                                cout << tienda[i].descripcion << endl;
                                cout << " " << endl;
                                cout << "Volviendo al Menu Principal" << endl;
                                cout << " " << endl;
                                break;
                            default:
                                cout << "Vuelva Pronto" << endl;
                                cout << " " << endl;
                            }
                        } while (opc == 1 || opc == 2);
                        Piv = 1;
                    }
                }
                if (Piv == 0)
                {
                    cout << "La tienda seleccionada no se encuentra disponible" << endl;
                }
                Piv = 0;
                cout << "¿Desea ver otra Tienda? (1: Si, 0: No)" << endl;
                cin >> r;
                cout << " " << endl;
            } while (r == 1);
        }

        void gestionAfiliados()
        {
            int i, j, opc, id, ubi, clave, num, cont = 0;
            bool r, r2, r5, Piv = 0, Piv2 = 0, Piv3 = 0;
            float tot, monto, montoBs;
            long long ref_pa;
            string nom, prod;

            cout << "Bienvenido al Sistema de Afiliado" << endl;
            do {
                cout << "A continuación ingrese su nombre" << endl;
                cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
                getline(cin, nom);
        
                j = 0;
                Piv = 0;
                Piv2 = 0;
                cout << " " << endl;
                while (j < 100 && !Piv) {
                    if (tienda[j].afiliado == nom && tienda[j].estado == 1) {
                        cout << "Bienvenido de nuevo " << nom << endl;
                        Piv = 1;
                        ubi = j; 
                }
                j++;
                }
                cout << " " << endl;
                if (Piv == 1)
                {
                    Piv = 0;
                    j = 0;
                    for (i = 0; i < 100; i++)
                    {
                        if(tienda[i].afiliado == nom && tienda[i].estado == 1)
                        {
                            j = j + 1;
                            cout << tienda[i].nombre << ", ID: " << tienda[i].id << endl;
                            ubi = i;
                        }
                    }
                    cout << " " << endl;
                    if (j == 1)
                    {
                        cout << " " << endl;
                        cout << "Usted es dueno de: " << tienda[ubi].nombre << endl;
                        cout << "A continuación ingrese su Clave de Acceso" << endl;
                        cin >> clave;
                        cout << " " << endl;
                        while (clave != tienda[ubi].clave)
                        {
                            cout << "Clave no valida, intente de nuevo" << endl;
                            cin >> clave;
                            cout << " " << endl;
                        }
                        i = ubi;
                        Piv2 = 1;
                        cin.ignore();
                    }
                    else
                    {
                        cout << "Usted tiene " << j << " tiendas afiliadas" << endl;
                        cout << "A continuación ingrese la ID de la tienda que quiera ingresar" << endl;
                        cin >> id;
                        cout << " " << endl;
                        while (id < 1 || id > 100)
                        {
                            cout << "ID no valida, intente de nuevo" << endl;
                            cin >> id;
                            cout << " " << endl;
                        }
                        if (nom == tienda[id].afiliado)
                        {
                            cout << "A continuación ingrese su Clave de Acceso" << endl;
                            cin >> clave;
                            cout << " " << endl;
                            while (clave != tienda[id].clave)
                            {
                                cout << "Clave no valida, intente de nuevo" << endl;
                                cin >> clave;
                                cout << " " << endl;
                            }
                            i = id;
                            Piv2 = 1;
                            cin.ignore();
                        }
                        else
                        {
                            cout << "La tienda no se encuentra afiliada con usted" << endl;
                            cout << " " << endl;
                        }
                    }
                    if (Piv2 == 1)
                    {
                        r5 = 1;
                        n = n + 1;
                        bitacora[n] = tienda[i].afiliado + ", Dueno de la tienda: " + tienda[i].nombre + ", ID: " + to_string(tienda[i].id);
                        if (tienda[i].sesiones > 0)
                        {
                            cout << "Bienvenido, " << tienda[i].afiliado;
                            cout << " " << endl;
                            cout << " " << endl;
                            if (tienda[i].cancelacion == 1)
                            {
                                tienda[i].sesiones = tienda[i].sesiones - 1;
                                cout << "¡Nota!: Tiene que realizar el pago de afiliacion, te quedan, " << tienda[i].sesiones << " Inicios de sesiones para realizar el pago, de lo contrario se cancelara la afiliacion, vaya a la Opcion 3" << endl;
                                cout << " " << endl;
                            }
                            do
                            {
                                cout << "Bienvenido a la Sistema de Gestion de la tienda: " << tienda[i].nombre << endl;
                                cout << " " << endl;
                                cout << "Elija una opción" << endl;
                                cout << "1. Revisar el Stock" << endl;
                                cout << "2. Ventas del mes" << endl;
                                cout << "3. Pago de la Afiliación" << endl;
                                cout << "4. Cancelar la Afiliación" << endl;
                                cout << "5. Salir del Sistema" << endl;
                                cin >> opc;
                                while (opc < 1 || opc > 5)
                                {
                                    cout << "Opcion no valida, intente de nuevo" << endl;
                                    cin >> opc;
                                }
                                cout << " " << endl;
                                switch (opc)
                                {
                                case 1:
                                    do
                                    {
                                        cout << "A continuación el catalogo de la tienda" << endl;
                                        cout << "Nombre  /  Precio  /  Stock" << endl;
                                        for (j = 0; j < 100; j++)
                                        {
                                            if ((producto[i][j] != "vacio") && (stock[i][j] < 5))
                                            {
                                                cout << producto[i][j] << "  /  " << precio[i][j] << "  /  " << stock[i][j] << "  (Esta apunto  de agotarse)" << endl;
                                            }
                                            else
                                            {
                                                if ((producto[i][j] != "vacio") && (stock[i][j] > 0))
                                                {
                                                    cout << producto[i][j] << "  /  " << precio[i][j] << "  /  " << stock[i][j] << endl;
                                                }
                                            }
                                        }
                                        cout << " " << endl;
                                        cout << "¿Deseas hacer un cambio?" << endl;
                                        cout << "1. Rellenar el stock de un Producto" << endl;
                                        cout << "2. Agregar un producto" << endl;
                                        cout << "3. Sustituir un Producto" << endl;
                                        cout << "4. Borrar un Producto" << endl;
                                        cout << "5. Salir" << endl;
                                        cin >> opc;
                                        cout << " " << endl;
                                        while (opc < 1 || opc > 5)
                                        {
                                            cout << "Opcion no valida, intente de nuevo" << endl;
                                            cin >> opc;
                                            cout << " " << endl;
                                        }
                                        cin.ignore();
                                        switch (opc)
                                        {
                                        case 1:
                                            do
                                            {
                                                cout << "Ingrese el nombre del producto" << endl;
                                                getline(cin, nom);
                                                Piv3 = 0;
                                                for (j = 0; j < 100; j++)
                                                {
                                                    if (nom == producto[i][j] && stock[i][j] < 100)
                                                    {
                                                        cout << "Ingrese la cantidad de stock que desea agregar" << endl;
                                                        cin >> num;
                                                        cout << " " << endl;
                                                        while (num < 1 || num > (100 - stock[i][j]))
                                                        {
                                                            cout << "cantidad no valida, intente de nuevo, el stock maximo es 100 productos" << endl;
                                                            cin >> num;
                                                            cout << " " << endl;
                                                        }
                                                        Piv3 = 1;
                                                        stock[i][j] = stock[i][j] + num;
                                                    }
                                                }
                                                if (Piv3 == 1)
                                                {
                                                    cout << "Stcok Actualizado" << endl;
                                                    cout << "Nombre  /  Precio  /  Stock" << endl;
                                                    for (j = 0; j < 100; j++)
                                                    {
                                                        if ((producto[i][j] != "vacio") && (stock[i][j] < 5))
                                                        {
                                                            cout << producto[i][j] << "  /  " << precio[i][j] << "  /  " << stock[i][j] << "  (Esta apunto  de agotarse)" << endl;
                                                        }
                                                        else
                                                        {
                                                            if ((producto[i][j] != "vacio") && (stock[i][j] > 0))
                                                            {
                                                                cout << producto[i][j] << "  /  " << precio[i][j] << "  /  " << stock[i][j] << endl;
                                                            }
                                                        }
                                                    }
                                                }
                                                else
                                                {
                                                    cout << " " << endl;
                                                    cout << "Producto no encontrado" << endl;
                                                    cout << " " << endl;
                                                }
                                                cout << "Desea ingresar otro producto? (1: Si, 0: No)" << endl;
                                                cin >> r;
                                                cin.ignore();
                                                cout << " " << endl;
                                            } while (r == 1);
                                            break;
                                        case 2:
                                            do
                                            {
                                                Piv3 = 0;
                                                cont = 0;
                                                do
                                                {
                                                    cont = cont + 1;
                                                    if (producto[i][cont] == "vacio")
                                                    {
                                                        Piv3 = 1;
                                                        cout << "A continuación ingresará los datos del nuevo producto" << endl;
                                                        cout << " " << endl;
                                                        cout << "Ingrese nombre del Producto" << endl;
                                                        getline(cin, producto[i][cont]);
                                                        cout << " " << endl;
                                                        cout << "Ingrese precio del Producto" << endl;
                                                        cin >> precio[i][cont];
                                                        cout << " " << endl;
                                                        while (precio[i][cont] < 1)
                                                        {
                                                            cout << "Error en dato, ingrese nuevamente" << endl;
                                                            cin >> precio[i][cont];
                                                            cout << " " << endl;
                                                        }
                                                        cout << "Ingrese las unidades del producto" << endl;
                                                        cin >> stock[i][cont];
                                                        cout << " " << endl;
                                                        while (stock[i][cont] < 1 || stock[i][cont] > 100)
                                                        {
                                                            cout << "Error en dato, ingrese nuevamente" << endl;
                                                            cin >> stock[i][cont];
                                                            cout << " " << endl;
                                                        }
                                                        cout << "Producto ingresado con exito" << endl;
                                                        cout << " " << endl;
                                                        cout << "Stock Actualizado" << endl;
                                                        cout << " " << endl;
                                                        cout << "Nombre  /  Precio  /  Stock" << endl;
                                                        for (j = 0; j < 100; j++)
                                                        {
                                                            if ((producto[i][j] != "vacio") && (stock[i][j] < 5))
                                                            {
                                                                cout << producto[i][j] << "  /  " << precio[i][j] << "  /  " << stock[i][j] << "  (Esta apunto  de agotarse)" << endl;
                                                            }
                                                            else
                                                            {
                                                                if ((producto[i][j] != "vacio") && (stock[i][j] > 0))
                                                                {
                                                                    cout << producto[i][j] << "  /  " << precio[i][j] << "  /  " << stock[i][j] << endl;
                                                                }
                                                            }
                                                        }
                                                        cont = 100;
                                                    }
                                                } while (cont < 100 || Piv3 == 0);
                                                if (Piv3 == 0)
                                                {
                                                    cout << " " << endl;
                                                    cout << "No hay espacio para agregar mas productos" << endl;
                                                    cout << " " << endl;
                                                    r = 0;
                                                }
                                                else
                                                {
                                                    cout << " " << endl;
                                                    cout << "¿Desea agregar otro Producto? 1: Si 0: No" << endl;
                                                    cin >> r;
                                                    cin.ignore();
                                                    cout << " " << endl;
                                                }
                                            } while (r == 1);
                                            break;
                                        case 3:
                                            do
                                            {
                                                cout << "Ingrse el nombre del producto" << endl;
                                                getline(cin, nom);
                                                cout << " " << endl;
                                                Piv3 = 0;
                                                for (j = 0; j < 100; j++)
                                                {
                                                    if (nom == producto[i][j])
                                                    {
                                                        producto[i][j] = "vacio";
                                                        precio[i][j] = 0;
                                                        stock[i][j] = 0;
                                                        venta[i][j] = 0;
                                                        cout << "A continuación ingresará los datos del nuevo producto" << endl;
                                                        cout << " " << endl;
                                                        cout << "Ingrese nombre del Producto" << endl;
                                                        cin >> producto[i][j];
                                                        cout << " " << endl;
                                                        cout << "Ingrese precio del Producto" << endl;
                                                        cin >> precio[i][j];
                                                        cout << " " << endl;
                                                        while (precio[i][j] < 1)
                                                        {
                                                            cout << "Error en dato, ingrese nuevamente" << endl;
                                                            cin >> precio[i][j];
                                                            cout << " " << endl;
                                                        }
                                                        cout << "Ingrese las unidades del producto" << endl;
                                                        cin >> stock[i][j];
                                                        cout << " " << endl;
                                                        while (stock[i][j] < 1 || stock[i][j] > 100)
                                                        {
                                                            cout << "Error en dato, ingrese nuevamente" << endl;
                                                            cin >> stock[i][j];
                                                            cout << " " << endl;
                                                        }
                                                        Piv3 = 1;
                                                    }
                                                }
                                                if (Piv3 == 0)
                                                {
                                                    cout << "Producto no encontrado" << endl;
                                                }
                                                cout << "¿Desea rellenar otro producto? 1: Si 0: No" << endl;
                                                cin >> r;
                                                cin.ignore();
                                                cout << " " << endl;
                                            } while (r == 1);
                                            break;
                                        case 4:
                                            do
                                            {
                                                cout << "Ingrse el nombre del producto" << endl;
                                                getline(cin, nom);
                                                cout << " " << endl;
                                                Piv3 = 0;
                                                for (j = 0; j < 100; j++)
                                                {
                                                    if (nom == producto[i][j])
                                                    {
                                                        Piv3 = 1;
                                                        ubi = j;
                                                    }
                                                }
                                                if (Piv3 == 1)
                                                {
                                                    producto[i][j] = "vacio";
                                                    precio[i][j] = 0;
                                                    stock[i][j] = 0;
                                                    venta[i][j] = 0;
                                                    do
                                                    {
                                                        ubi = ubi + 1;
                                                        producto[i][ubi - 1] = producto[i][ubi];
                                                        precio[i][ubi - 1] = precio[i][ubi];
                                                        stock[i][ubi - 1] = stock[i][ubi];
                                                    } while (producto[i][ubi + 1] != "vacio" || ubi == 100);
                                                    cout << "Producto borrado con exito" << endl;
                                                    cout << " " << endl;
                                                    cout << "Stcok Actualizado" << endl;
                                                    cout << " " << endl;
                                                    cout << "Nombre  /  Precio  /  Stock" << endl;
                                                    for (j = 0; j < 100; j++)
                                                    {
                                                        if ((producto[i][j] != "vacio") && (stock[i][j] < 5))
                                                        {
                                                            cout << producto[i][j] << "  /  " << precio[i][j] << "  /  " << stock[i][j] << "  (Esta apunto  de agotarse)" << endl;
                                                        }
                                                        else
                                                        {
                                                            if ((producto[i][j] != "vacio") && (stock[i][j] > 0))
                                                            {
                                                                cout << producto[i][j] << "  /  " << precio[i][j] << "  /  " << stock[i][j] << endl;
                                                            }
                                                        }
                                                    }
                                                }
                                                else
                                                {
                                                    cout << "Producto no encontrado" << endl;
                                                    cout << " " << endl;
                                                }
                                                cout << "¿Desea rellenar otro producto? 1: Si 0: No" << endl;
                                                cin >> r;
                                                cin.ignore();
                                                cout << " " << endl;
                                            } while (r == 1);

                                            break;
                                        default:
                                            cout << "Saliendo al Menu Principal" << endl;
                                        }
                                    } while (opc != 5);
                                    break;
                                case 2:
                                    cout << "A continuación un historial de todo lo que vendio este mes" << endl;
                                    cont = 0;
                                    cout << " " << endl;
                                    tienda[i].total = 0;
                                    for (j = 0; j < 100; j++)
                                    {
                                        if (producto[i][j] != "vacio" && venta[i][j] != 0)
                                        {
                                            cont = cont + 1;
                                            tot = venta[i][j] * precio[i][j];
                                            tienda[i].total = tienda[i].total + tot;
                                            cout << cont << ". " << producto[i][j] << ", vendiste: " << venta[i][j] << " unidad(es), con un total generado de: " << tot << "$" << endl;
                                        }
                                    }
                                    cout << " " << endl;
                                    cout << "Este mes ha generado: " << tienda[i].total << "$";
                                    cout << " " << endl;
                                    cout << " " << endl;
                                    cout << "¿Desea ver las referencias de los Pagos? 1: Si 0: No" << endl;
                                    cin >> r;
                                    cout << " " << endl;
                                    Piv = 0;
                                    j = 0;
                                    if (r == 1)
                                    {
                                        while (pagos[i][j] != "vacio")
                                        {
                                            cout << pagos[i][j] << endl;
                                            Piv = 1;
                                            j = j + 1;
                                        }
                                        if (Piv == 1)
                                        {
                                            cout << " " << endl;
                                            cout << "Desea limpiar la informacion guardada de las referencias de los Pagos? 1: Si 0: No" << endl;
                                            cin >> r;
                                            cout << " " << endl;
                                            if (r == 1)
                                            {
                                                for (j = 0; j <= 100; j++)
                                                {
                                                    pagos[i][j] = "vacio";
                                                }
                                                cout << "Referencias de los Pagos limpiadas" << endl;
                                                cout << " " << endl;
                                                cout << "Saliendo al Menu Principal" << endl;
                                                cout << " " << endl;
                                            }
                                            else
                                            {
                                                cout << "Saliendo al Menu Principal" << endl;
                                                cout << " " << endl;
                                            }
                                        }
                                        else
                                        {
                                            cout << "No hay referencias de los Pagos" << endl;
                                            cout << " " << endl;
                                            cout << "Saliendo al Menu Principal" << endl;
                                            cout << " " << endl;
                                        }
                                    }
                                    else
                                    {
                                        cout << "Saliendo al Menu Principal" << endl;
                                        cout << " " << endl;
                                    }
                                    break;
                                case 3:
                                    if (tienda[i].cancelacion == 1)
                                    {
                                        cout << "A continuación se le presentaran los datos para realizar el pago de la afiliacion" << endl;
                                        cout << "Codigo del Banco: " << datos_a.codigo_bank << endl;
                                        cout << "Cedula: " << datos_a.cedula << endl;
                                        cout << "Numero de Telefono: " << datos_a.num_tlf << endl;
                                        cout << "Numero de Cuenta: " << datos_a.num_cuenta << endl;
                                        cout << "El monto a pagar es de: " << tienda[i].mensualidad << "$" << endl;
                                        monto = tienda[i].mensualidad;
                                        montoBs = monto * 55;
                                        cout << "monto en Bolivares: " << montoBs << endl;
                                        cout << "¿Desea realizar el pago? 1: Si 0: No" << endl;
                                        cin >> r;
                                        cout << " " << endl;
                                        if (r)
                                        {
                                            cout << "Introduza la referencia del pago:" << endl;
                                            cin >> ref_pa;
                                            cout << " " << endl;
                                            while (ref_pa < 100000 || ref_pa > 1000000000000000000ULL)
                                            {
                                                cout << "la referencia no va dentro de los parametros" << endl;
                                                cout << "Introduza la referencia del pago:" << endl;
                                                cin >> ref_pa;
                                                cout << " " << endl;
                                            }
                                            tienda[i].cancelacion = 0;
                                            tienda[i].sesiones = 5;
                                            tienda[i].peticion = 0;
                                            cout << "PAGO REALIZADO!" << endl;
                                            cout << " " << endl;
                                        }
                                    }
                                    else
                                    {
                                        cout << "Ya se realizo el pago de la afiliación" << endl;
                                        cout << " " << endl;
                                    }
                                    break;
                                case 4:
                                    cout << "¿Esta seguro que desea cancelar la afiliación? (1: Si, 0: No)" << endl;
                                    cin >> r;
                                    cout << " " << endl;
                                    if (r)
                                    {
                                        cout << "Ingrese su clave para confirmar" << endl;
                                        cin >> clave;
                                        cout << " " << endl;
                                        cont = 0;
                                        while (clave != tienda[i].clave && cont < 2)
                                        {
                                            cont = cont + 1;
                                            cout << "Error en dato, Ingrese su clave para confirmar" << endl;
                                            cin >> clave;
                                            cout << " " << endl;
                                        }
                                        if (cont == 2)
                                        {
                                            cout << "Muchos intentos fallido volviendo al menu principal" << endl;
                                            cout << " " << endl;
                                        }
                                        else
                                        {
                                            cout << "Afiliación cancelada, cerrando la sesión" << endl;
                                            cout << " " << endl;
                                            r5 = 1;
                                        }
                                    }
                                    break;
                                default:
                                    cout << "Vuelva Pronto..." << endl;
                                }
                            } while (opc != 5 || r5 == 0);
                        }
                        else
                        {
                            tienda[i].estado = 0;
                            cout << "Se ha cancelado la afiliacion";
                            cout << "¿Desea renovar la afiliacion? 1: Si 0: No";
                            cin >> r2;
                            if (r2 == 1)
                            {
                                cout << "Ingrese su clave para confirmar";
                                cin >> clave;
                                if (clave == tienda[i].clave)
                                {
                                    tienda[i].estado = 1;
                                    cout << "Peticion enviada, se cerrará la sesión";
                                }
                                else
                                {
                                    cout << "Clave incorrecta, se cerrará la sesión";
                                }
                            }
                        }
                    }
                }
                else
                {
                    cout << "Nombre no encontrado, intente de nuevo" << endl;
                }
                cout << "¿Desea acceder a otra Tienda? (1: Si, 0: No)" << endl;
                cin >> r2;
                cin.ignore();
                cout << " " << endl;
            } while (r2 == 1);
        }

void gestionAdministrador()
        {
            int i, j, opc, id, clave, num, cont = 0;
            bool r, r2, r5, Piv = 0, Piv2 = 0, Piv3 = 0;
            float tot, monto, montoBs;
            long long ref_pa;

            cout << "Bienvenido al Sistema de Administrador" << endl;
            cout << "A continuación ingrese su clave de acceso" << endl;
            cin >> clave;
            if (clave == datos_a.clave_a)
            {
                n = n + 1;
                bitacora[n] = "Joan Garcia, Administrador";
                cout << "Bienvenido!" << endl;
                cout << " " << endl;
                do
                {
                    Piv = 0;
                    for (j = 0; j < 100; j++)
                    {
                        if (Piv == 0 && tienda[j].peticion == 1)
                        {
                            Piv = 1;
                            cout << "¡Nota!: Tiene una nueva peticion de afiliacion! Vaya a la Opcion 4" << endl;
                            cout << " " << endl;
                        }
                    }
                    Piv = 0;
                    cout << "Elija su opcion" << endl;
                    cout << "1. Ver los Datos de las Tiendas y Juegos afiliados" << endl;
                    cout << "2. Solicitar Pagos de Afiliacion" << endl;
                    cout << "3. Cancelar la Afiliacion de una Tienda" << endl;
                    cout << "4. Ver peticiones de afiliacion" << endl;
                    cout << "5. Ver Bitacora de inicios de Sesión" << endl;
                    cout << "6. Cambio de Contrasena" << endl;
                    cout << "7. Salir" << endl;
                    cin >> opc;
                    cout << " " << endl;
                    while (opc < 1 || opc > 7)
                    {
                        cout << "Error en dato, ingrese nuevamente" << endl;
                        cin >> opc;
                        cout << " " << endl;
                    }
                    switch (opc)
                    {
                    case 1:
                        cout << "Tiendas afiliadas:" << endl;
                        cout << " " << endl;
                        do
                        {
                            for (j = 0; j < 100; j++)
                            {
                                if (tienda[j].nombre != "vacio" && tienda[j].estado == 1)
                                {
                                    cout << tienda[j].nombre << ", ID:" << tienda[j].id << endl;
                                }
                            }
                            cout << " " << endl;
                            cout << "Desea ver la información de alguna tienda? (1: Si, 0: No)" << endl;
                            cin >> r;
                            cout << " " << endl;
                            if (r)
                            {
                                cout << "Ingrese el ID de la tienda" << endl;
                                cin >> id;
                                cout << " " << endl;
                                while (id < 1 || id > 100)
                                {
                                    cout << "Error en datos, ingrese nuevamente" << endl;
                                    cin >> id;
                                    cout << " " << endl;
                                }
                                if (tienda[id].nombre != "vacio")
                                {
                                    cout << "Nombre: " << tienda[id].nombre << endl;
                                    cout << "Afiliado a: " << tienda[id].afiliado << endl;
                                    cout << "Descripcion: " << tienda[id].descripcion << endl;
                                    cout << "Mensualidad: " << tienda[id].mensualidad << endl;
                                    cout << "¿Desea cambiar el valor de la Mensualidad? 1: Si 0: No" << endl;
                                    cin >> r;
                                    cout << " " << endl;
                                    if (r)
                                    {
                                        cout << "Ingrese el nuevo valor de la Mensualidad" << endl;
                                        cin >> num;
                                        cout << " " << endl;
                                        while (num < 0)
                                        {
                                            cout << "Error en dato, valores mayores a 0" << endl;
                                            cin >> num;
                                            cout << " " << endl;
                                        }
                                        tienda[id].mensualidad = num;
                                        cout << "La nueva Mensualidad a pagar de la tienda, " << tienda[id].nombre << ", es de: " << tienda[id].mensualidad << "$" << endl;
                                        cout << " " << endl;
                                    }
                                }
                                else
                                {
                                    cout << "No existe esa tienda" << endl;
                                    cout << " " << endl;
                                }
                            }
                            cout << "Desea ver otra tienda? (1: Si, 0: No)" << endl;
                            cin >> r;
                            cout << " " << endl;
                        } while (r == 1);
                        break;
                    case 2:
                        cout << "Solicitar Pagos de Afiliacion" << endl;
                        cout << " " << endl;
                        do
                        {
                            for (j = 0; j < 100; j++)
                            {
                                if (tienda[j].nombre != "vacio" && tienda[j].estado == 1)
                                {
                                    cout << tienda[j].nombre << ", ID:" << tienda[j].id << endl;
                                }
                            }
                            cout << "Ingrese el ID de la tienda" << endl;
                            cin >> id;
                            cout << " " << endl;
                            while (id < 1 || id > 100)
                            {
                                cout << "Error en dato, Ingrese nuevamente" << endl;
                                cin >> id;
                                cout << " " << endl;
                            }
                            if (tienda[id].nombre != "vacio" && tienda[id].cancelacion == 0)
                            {
                                cout << "Ya se ha solicitado el pago de afiliacion para esta tienda" << endl;
                                cout << "Solicitando Pago de Afiliacion para: " << tienda[id].nombre << endl;
                                cout << "Nombre del Afiliado: " << tienda[id].afiliado << endl;
                                cout << "Monto a pagar: " << tienda[id].mensualidad << endl;
                                cout << " " << endl;
                                tienda[id].cancelacion = 1;
                                cout << "Pago Solicitado" << endl;
                                cout << " " << endl;
                            }
                            else
                            {
                                if (tienda[id].cancelacion == 1)
                                {
                                    cout << "Ya se le solicito el pago a esta tienda" << endl;
                                    cout << " " << endl;
                                }
                                else
                                {
                                    cout << "La tienda no existe" << endl;
                                    cout << " " << endl;
                                }
                            }
                            cout << "Desea solicitar el pago a otra tienda? (1: Si, 0: No)" << endl;
                            cin >> r;
                            cout << " " << endl;
                        } while (r == 1);
                        break;
                    case 3:
                        cout << "Cancelar la Afiliacion de una tienda" << endl;
                        cout << " " << endl;
                        do
                        {
                            for (j = 0; j < 100; j++)
                            {
                                if (tienda[j].nombre != "vacio" && tienda[j].estado == 1)
                                {
                                    cout << tienda[j].nombre << ", ID:" << tienda[j].id << endl;
                                }
                            }
                            cout << "Ingrese el ID de la tienda" << endl;
                            cin >> id;
                            cout << " " << endl;
                            while (id < 1 || id > 100)
                            {
                                cout << "Error en dato, Ingrese nuevamente" << endl;
                                cin >> id;
                                cout << " " << endl;
                            }
                            if (tienda[id].nombre != "vacio" && tienda[id].estado == 1)
                            {
                                cout << "Cancelando la Afiliacion de: " << tienda[id].nombre << endl;
                                cout << "Nombre del Afiliado: " << tienda[id].afiliado << endl;
                                tienda[id].estado = 0;
                                cout << "Afiliación Cancelada" << endl;
                                cout << " " << endl;
                            }
                            else
                            {
                                cout << "La tienda no existe" << endl;
                                cout << " " << endl;
                            }
                            cout << "Desea cancelar la afiliación a otra tienda? (1: Si, 0: No)" << endl;
                            cin >> r;
                            cout << " " << endl;
                        } while (r == 1);
                        break;
                    case 4:
                        cout << "Peticiones de Afiliación" << endl;
                        cout << " " << endl;
                        do
                        {
                            Piv3 = 0;
                            for (j = 0; j < 100; j++)
                            {
                                if (tienda[j].nombre != "vacio" && tienda[j].peticion == 1)
                                {
                                    cout << tienda[j].nombre << ", ID:" << tienda[j].id << endl;
                                    Piv3 = 1;
                                }
                            }
                            if (Piv3 == 0)
                            {
                                cout << "No hay petiiciones de afiliacion" << endl;
                                cout << " " << endl;
                                r2 = 0;
                            }
                            else
                            {
                                cout << " " << endl;
                                cout << "¿Desea aceptar alguna peticion? 1: Si 0: No" << endl;
                                cin >> r2;
                                cout << " " << endl;
                            }
                            if (r2 == 1)
                            {
                                cout << "Ingrese el ID de la tienda" << endl;
                                cin >> id;
                                cout << " " << endl;
                                while (id < 1 || id > 100)
                                {
                                    cout << "Error en dato, Ingrese nuevamente" << endl;
                                    cin >> id;
                                    cout << " " << endl;
                                }
                                if (tienda[id].nombre != "vacio" && tienda[id].peticion == 1)
                                {
                                    cout << "Aceptando la peticion de: " << tienda[id].nombre << endl;
                                    tienda[id].estado = 1;
                                    tienda[id].peticion = 0;
                                    tienda[id].sesiones = 5;
                                    cout << "Afiliacion Aceptada" << endl;
                                    cout << " " << endl;
                                }
                                else
                                {
                                    if (tienda[id].peticion == 0)
                                    {
                                        cout << "La tienda que ingreso no tiene ninguna peticion" << endl;
                                        cout << " " << endl;
                                    }
                                    else
                                    {
                                        cout << "La tienda no existe" << endl;
                                        cout << " " << endl;
                                    }
                                }
                            }
                            if (Piv3 == 0)
                            {
                                cout << "Saliendo al Menu Principal" << endl;
                                cout << " " << endl;
                                r = 0;
                            }
                            else
                            {
                                cout << "Desea cancelar la afiliación a otra tienda? (1: Si, 0: No)" << endl;
                                cin >> r;
                                cout << " " << endl;
                            }
                        } while (r == 1);
                        break;
                    case 5:
                        cout << "A continuación la Bitácora de inicios de sesión" << endl;
                        cout << "Se mostrarán en orden, desde el más antiguo al más reciente." << endl;
                        cout << " " << endl;
                        for (j = 0; j <= n; j++)
                        {
                            if (bitacora[j] != "vacio")
                            {
                                cout << j << ". " << bitacora[j] << endl;
                            }
                        }
                        cout << " " << endl;
                        cout << "Han ocurrido, " << n << " inicios de sesión" << endl;
                        cout << "¿Desea limpiar la bitácora? 1: Si 0: No" << endl;
                        cin >> r;
                        cout << " " << endl;
                        if (r == 1)
                        {
                            for (j = 0; j < 5000; j++)
                            {
                                bitacora[j] = "vacio";
                            }
                            n = 0;
                            cout << "La bitacora ha sido Limpiada, Saliendo al Menu principal" << endl;
                        }
                        else
                        {
                            cout << "Saliendo al Menu Principal" << endl;
                        }
                        break;
                    case 6:
                        cout << "Ingrese su Nueva Clave" << endl;
                        cin >> num;
                        cout << " " << endl;
                        while (num < 0)
                        {
                            cout << "Error en dato ingrese nuevamente" << endl;
                            cin >> num;
                            cout << " " << endl;
                        }
                        datos_a.clave_a = num;
                        cout << "Clave cambiada exitosamente" << endl;
                        cout << "Volviendo al Menu Principal" << endl;
                        cout << " " << endl;
                        break;
                    default:
                        cout << "Vuelva pronto..." << endl;
                        cout << " " << endl;
                    }
                } while (opc != 7);
            }
            else
            {
                cout << "Clave incorrecta, volviendo al menu principal" << endl;
                cout << " " << endl;
            }
        }
void registrarTienda()
        {
            int i, cont, num;
            bool r, r2, Piv = 0;
            float monto, montoBs;
            long long ref_pa;

            cout << "Bienvenido al Sistema de Registro de Tienda" << endl;
            cout << "Felicilandia es una plataforma que te permite vender tus productos de manera segura y confiable, con un sistema de pago rapido y eficaz" << endl;
            cout << "�Registra tu tienda y comienza a vender!" << endl;
            cout << " " << endl;
            cout << "�Nota!: Solo se permiten 100 tiendas en la plataforma" << endl;
            cout << " " << endl;
            cout << "�Desea continuar? 1: Si 0: No" << endl;
            cin >> r;
            cout << " " << endl;
            cin.ignore();

            if (r == 1)
            {
                cont = 45;
                do
                {
                    cont = cont + 1;
                    if (tienda[cont].nombre == "vacio")
                    {
                        tienda[cont].id = cont;
                        Piv = 1;
                        i = cont;
                    }
                } while (cont < 100 && Piv == 0);

                if (Piv == 0)
                {
                    cout << "No se pueden registrar mas tiendas" << endl;
                    cout << " " << endl;
                }
                else
                {
                    cout << "Ingrese su nombre y su apellido" << endl;
                    getline(cin, tienda[i].afiliado);
                    cout << " " << endl;

                    cout << "Ingrese la clave para acceder a la tienda" << endl;
                    cin >> tienda[i].clave;
                    cout << " " << endl;
                    while (tienda[i].clave < 1000 || tienda[i].clave > 9999)
                    {
                        cout << "Error en dato, solo claves entre 1000-9999, ingrese de nuevo" << endl;
                        cin >> tienda[i].clave;
                        cout << " " << endl;
                    }

                    cout << "Ingrese nuevamente la clave para confirmar" << endl;
                    cin >> num;
                    cout << " " << endl;
                    while (num != tienda[i].clave)
                    {
                        cout << "Error en dato, las claves no coinciden, ingrese de nuevo" << endl;
                        cin >> num;
                        cout << " " << endl;
                    }

                    cout << "�Ya estas en el sistema de afiliacion!, A continuacion se le pedira sus datos para la totalizacion del registro, Como su cedula, y tambien sus datos para realizar los Pagos Moviles y Transferencias" << endl;
                    cout << " " << endl;

                    cout << "Ingrese su cedula" << endl;
                    cin >> dat_af[i].cedula;
                    cout << " " << endl;
                    while (dat_af[i].cedula < 1000000 || dat_af[i].cedula > 99999999)
                    {
                        cout << "Error en dato, solo cedulas entre 1000000-99999999, ingrese de nuevo" << endl;
                        cin >> dat_af[i].cedula;
                        cout << " " << endl;
                    }

                    cout << "Ingrese su numero de telefono con el siguiente formato Ej: 4121234567" << endl;
                    cin >> dat_af[i].num_tlf;
                    cout << " " << endl;
                    while (dat_af[i].num_tlf < 4000000000 || dat_af[i].num_tlf > 4999999999)
                    {
                        cout << "Error en dato, solo numeros de telefono con 10 digitos, ingrese de nuevo" << endl;
                        cin >> dat_af[i].num_tlf;
                        cout << " " << endl;
                    }

                    cout << "Ingrese el Rif de su tienda" << endl;
                    cin >> dat_af[i].rif_tienda;
                    cout << " " << endl;

                    cout << "Ingrese su numero de banco" << endl;
                    cin >> dat_af[i].codigo_bank;
                    cout << " " << endl;
                    while (dat_af[i].codigo_bank < 0 || dat_af[i].codigo_bank > 999)
                    {
                        cout << "Error en dato, solo codigos de banco, ingrese de nuevo" << endl;
                        cin >> dat_af[i].codigo_bank;
                        cout << " " << endl;
                    }

                    cout << "Ingrese su numero de cuenta (ingrese correctamente este dato, ya que sera el medio de pago)" << endl;
                    cin >> dat_af[i].num_cuen;
                    cout << " " << endl;
                    while (dat_af[i].num_cuen < 0 || dat_af[i].num_cuen > 9999999999999999)
                    {
                        cout << "Error en dato, solo numeros de cuentas, ingrese de nuevo" << endl;
                        cin >> dat_af[i].num_cuen;
                        cout << " " << endl;
                    }

                    cin.ignore();
                    cout << "Datos ingresados correctamente" << endl;
                    cout << " " << endl;

                    cout << "�Excelente!, Ahora se le pedira los datos de la tienda" << endl;
                    cout << " " << endl;

                    cout << "Ingrese el nombre de la tienda" << endl;
                    getline(cin, tienda[i].nombre);
                    cout << " " << endl;

                    cout << "Ingrese una breve descripcion de su tienda (Su historia, que ofrece, etc)" << endl;
                    getline(cin, tienda[i].descripcion);
                    cout << " " << endl;

                    tienda[i].mensualidad = 195;
                    cout << "Se le asignara una mensualidad a la tienda de 195$" << endl;
                    cout << " " << endl;

                    cout << "Se le asignara un ID a la tienda" << endl;
                    cout << "ID: " << tienda[i].id << endl;
                    cout << " " << endl;

                    cout << "A continuacion llenara el catalogo de productos, con un maximo de 100 productos" << endl;
                    cout << " " << endl;

                    cont = 0;
                    r2 = 1;
                    while (r2 == 1)
                    {
                        cont = cont + 1;
                        cout << "Ingrese el nombre del producto" << endl;
                        getline(cin, producto[i][cont]);
                        cout << " " << endl;

                        cout << "Ingrese el precio del producto" << endl;
                        cin >> precio[i][cont];
                        cout << " " << endl;
                        while (precio[i][cont] < 0)
                        {
                            cout << "Error en dato, solo precios positivos, ingrese de nuevo" << endl;
                            cin >> precio[i][cont];
                            cout << " " << endl;
                        }

                        cout << "Ingrese la cantidad de unidades disponibles" << endl;
                        cin >> stock[i][cont];
                        cout << " " << endl;
                        while (stock[i][cont] < 0 || stock[i][cont] > 100)
                        {
                            cout << "Error en dato, solo cantidades entre 1-100, ingrese de nuevo" << endl;
                            cin >> stock[i][cont];
                            cout << " " << endl;
                        }

                        cout << "Producto anadido exitosamente" << endl;
                        cout << "�Desea agregar otro producto? 1: Si 0: No" << endl;
                        cin >> r2;
                        cout << " " << endl;
                        cin.ignore();
                    }

                    cout << "A continuacion se le presentaran los datos para realizar el pago de la afiliacion" << endl;
                    cout << "Codigo del Banco: " << datos_a.codigo_bank << endl;
                    cout << "Cedula: " << datos_a.cedula << endl;
                    cout << "Numero de Telefono: " << datos_a.num_tlf << endl;
                    cout << "Numero de Cuenta: " << datos_a.num_cuenta << endl;
                    cout << "El monto a pagar es de: " << tienda[i].mensualidad << "$" << endl;
                    monto = tienda[i].mensualidad;
                    montoBs = monto * 55;
                    cout << "monto en Bolivares: " << montoBs << endl;
                    cout << "Proceda con el Primer Pago" << endl;
                    cout << "Introduza la referencia del pago:" << endl;
                    cin >> ref_pa;
                    cout << " " << endl;
                    while (ref_pa < 100000 || ref_pa > 1000000000000000000ULL)
                    {
                        cout << "la referencia no va dentro de los parametros" << endl;
                        cout << "Introduza la referencia del pago:" << endl;
                        cin >> ref_pa;
                        cout << " " << endl;
                    }

                    cout << "PAGO REALIZADO!" << endl;
                    cout << " " << endl;
                    cout << "�Felicidades!, su tienda ha sido registrada exitosamente" << endl;
                    cout << "�Bienvenido a Felicilandia! " << tienda[i].afiliado << "!" << endl;
                    tienda[i].estado = 1;
                    cout << " " << endl;
                }
            }
            else
            {
                cout << "Saliendo al Menu Principal..." << endl;
                cout << " " << endl;
            }
        }
    
  