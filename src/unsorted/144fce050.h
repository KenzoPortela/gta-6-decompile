#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fce050_33 s_144fce050_32
#define s_144fce050_34 s_144fce050_32
#define s_144fce050_35 s_144fce050_32

struct s_144fce050_32 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fce050_32) == 44, "");
#define s_144fce050_0 class_146376fd0

#define s_144fce050_0 class_146376fd0
struct class_146376fd0;

uint64_t sub_144fce050(struct s_144fce050_0 *a1);

#ifdef __cplusplus
}
#endif
