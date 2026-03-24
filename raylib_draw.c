#include "raylib.h"

static char gfile_name[20];
static Image gimage;

int draw_bbox_init(const char *file_name)
{
    memcpy(gfile_name, file_name, strlen(file_name));
    printf("gfile_name %s\n", gfile_name);
    gimage = LoadImage(gfile_name);
    return 0;
}

int draw_bbox_deinit()
{
    ExportImage(gimage, "modify_input.jpg");
    UnloadImage(gimage);
    return 0;
}

int draw_bbox(int x, int y, int w, int h)
{
    Rectangle rect = {x, y, w, h};
    printf("x: %d, y: %d, w: %d, h: %d\n", x, y, w, h);
    ImageDrawRectangleLines(&gimage, rect, 1, RED);
    return 0;
}
