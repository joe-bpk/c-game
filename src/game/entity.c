#include "game.h"

Entity load_ent(char* model_path)
{
    Model model = LoadModel(model_path);

    for (int i = 0; i < model.materialCount; i++) {
        if (model.materials[i].maps[MATERIAL_MAP_ALBEDO].texture.id == 0) {
            model.materials[i].maps[MATERIAL_MAP_ALBEDO] =
                model.materials[i].maps[MATERIAL_MAP_DIFFUSE];
        }
    }

    Entity ent = {
        .model = model,
        .pos   = { 0, 0, 0 },
        .scale = 1.0f,
        .tint  = WHITE
    };

    return ent;
}

void dw_ent(Entity ent)
{
    DrawModel(ent.model, ent.pos, ent.scale, ent.tint);
}
