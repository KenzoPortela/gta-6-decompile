#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145da39e0_32 s_1400016d0_33
#define s_145da39e0_34 s_1403e7e90_32
#define s_145da39e0_35 s_1405ab720_37
#define s_145da39e0_36 s_140052c00_37

struct s_145da39e0_33 {
    uint8_t _pad_0x0[5680];
    union { uint32_t f0x1630_32; float f0x1630_f32; };
    uint8_t _pad_0x1634[4164];
    uint64_t f0x2678_64;
    uint64_t f0x2680_64;
    uint64_t f0x2688_64;
    uint8_t _pad_0x2690[15376];
    uint8_t f0x62a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145da39e0_33) == 25249, "");
#define s_145da39e0_0 class_14652e0f0

struct class_14652e0f0;

int8_t sub_145da39e0(struct class_14652e0f0 *a1);

#ifdef __cplusplus
}
#endif
