#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145765b20_1 s_1400947e0_0
#define s_145765b20_32 s_140218410_32

struct s_145765b20_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145765b20_33) == 56, "");
struct s_145765b20_34 {
    uint8_t _pad_0x0[708];
    union { uint32_t f0x2c4_32; float f0x2c4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145765b20_34) == 712, "");

struct class_1462e6510;
struct s_1400947e0_0;

int32_t sub_145765b20(struct class_1462e6510 *a1, struct s_145765b20_1 *a2);

#ifdef __cplusplus
}
#endif
