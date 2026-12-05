#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450e8040_33 s_1400ba810_32
#define s_1450e8040_32 s_140001550_32
#define s_1450e8040_35 s_140007210_32
#define s_1450e8040_37 s_140003a10_33
#define s_1450e8040_38 s_14001a000_35
#define s_1450e8040_39 s_140003a10_33
#define s_1450e8040_40 s_140da82e0_42
#define s_1450e8040_41 s_140014250_35
#define s_1450e8040_42 s_140da82e0_42
#define s_1450e8040_43 s_1405fdec0_35
#define s_1450e8040_44 s_14001a900_38

struct s_1450e8040_1 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint64_t f0x3c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e8040_1) == 68, "");
#define s_1450e8040_34 class_1462e6510
#define s_1450e8040_0 class_1462e68f0
#define s_1450e8040_36 class_146699e40

#define s_1450e8040_0 class_1462e68f0
struct class_1462e68f0;
struct s_1450e8040_1;

int32_t sub_1450e8040(struct s_1450e8040_0 *a1, struct s_1450e8040_1 *a2);

#ifdef __cplusplus
}
#endif
