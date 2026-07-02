typedef struct {
    int id;
    char titulo[50];
    char descripcion[500];   // struct 
    int dificultad;
    char fechaCreacion[50];
    char fechaVencimiento[50];
    int estado;

} Tarea;

int main() {

    Tarea tareas[100];
    int cantidad = 0;
    int opcion = 0;      // variables 
    int i;
    int opcionVer;
    int idBuscado;

    while(opcion != 5) {

        printf("\nHola, ¿qué desea hacer?\n");
        printf("1. ver tareas\n");
        printf("2. buscar tarea\n");            // menu principal 
        printf("3. agregar tarea\n");
        printf("4. editar tarea\n");
        printf("5. salir\n");
        printf("Opcion: ");

        scanf("%d", &opcion);

        switch(opcion) {

            case 1:

                printf("\n1. Todas\n");
                printf("2. Pendientes\n");
                printf("3. En curso\n");
                printf("4. Terminadas\n");       // caso 1 , ver tareas
                printf("Opcion: ");
                scanf("%d", &opcionVer);

                for(i = 0; i < cantidad; i++) {

                    if(opcionVer == 1 ||
                      (opcionVer == 2 && tareas[i].estado == 0) ||
                      (opcionVer == 3 && tareas[i].estado == 1) ||
                      (opcionVer == 4 && tareas[i].estado == 2)) {

                        printf("\nID: %d\n", tareas[i].id);
                        printf("Titulo: %s\n", tareas[i].titulo);
                        printf("Descripcion: %s\n", tareas[i].descripcion);
                        printf("Dificultad: %d\n", tareas[i].dificultad);

                        printf("Estado: ");

                        if(tareas[i].estado == 0)
                            printf("Pendiente\n");
                        else if(tareas[i].estado == 1)
                            printf("En curso\n");
                        else if(tareas[i].estado == 2)
                            printf("Terminada\n");
                        else
                            printf("Cancelada\n");

                        printf("Fecha de creacion: %s\n", tareas[i].fechaCreacion);
                        printf("Fecha de vencimiento: %s\n", tareas[i].fechaVencimiento);

                        printf("----------------------\n");
                    }
                }

                break;

            case 2:                                      // caso 2, buscar tarea

                printf("Buscar tarea\n");
                printf("Ingrese el ID de la tarea: ");
                scanf("%d", &idBuscado);

                for(i = 0; i < cantidad; i++) {

                    if(tareas[i].id == idBuscado) {

                        printf("\nID: %d\n", tareas[i].id);
                        printf("Titulo: %s\n", tareas[i].titulo);
                        printf("Descripcion: %s\n", tareas[i].descripcion);
                        printf("Estado: ");
                        printf("Dificultad: %d\n", tareas[i].dificultad);
                        printf("Fecha de creacion: %s\n", tareas[i].fechaCreacion);
                        printf("Fecha de vencimiento: %s\n", tareas[i].fechaVencimiento);
                    }
                }

                break;

            case 3:                                  // caso 3, agregar tarea

                printf("Agregar tarea\n");

                tareas[cantidad].id = cantidad + 1;

                printf("Ingrese el titulo: ");
                scanf("%s", tareas[cantidad].titulo);

                printf("Ingrese la descripcion: ");
                scanf("%s", tareas[cantidad].descripcion);

                printf("Ingrese la dificultad: ");
                scanf("%d", &tareas[cantidad].dificultad);

                printf("Ingrese la fecha de creacion: ");
                scanf("%s", tareas[cantidad].fechaCreacion);

                printf("Ingrese la fecha de vencimiento: ");
                scanf("%s", tareas[cantidad].fechaVencimiento);

                tareas[cantidad].estado = 0;

                cantidad++;

                printf("Tarea agregada correctamente.\n");

                break;

            case 4:

                printf("Ingrese el ID de la tarea a editar: ");    // caso 4, editar tarea
                scanf("%d", &idBuscado);

                for(i = 0; i < cantidad; i++) {

                    if(tareas[i].id == idBuscado) {

                        printf("Nuevo titulo: ");
                        scanf("%s", tareas[i].titulo);

                        printf("Nueva descripcion: ");
                        scanf("%s", tareas[i].descripcion);

                        printf("Nueva dificultad: ");
                        scanf("%d", &tareas[i].dificultad);

                        printf("Nuevo estado (0=Pendiente, 1=En curso, 2=Terminada): ");
                        scanf("%d", &tareas[i].estado);

                        printf("Nueva fecha de creacion: ");
                        scanf("%s", tareas[i].fechaCreacion);

                        printf("Nueva fecha de vencimiento: ");
                        scanf("%s", tareas[i].fechaVencimiento);

                        printf("Tarea modificada.\n");

                        break;
                    }
                }

                if(i == cantidad) {
                    printf("No se encontro una tarea con ese ID.\n");
                }

                break;

            case 5:
                printf("Salir\n");
                break;
        }
    }

    return 0;
}