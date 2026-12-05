#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b8f7e0_32 s_140d88730_37
#define s_141b8f7e0_1 s_141b8f640_33
#define s_1406fcdc0_0 s_1406fcd40_0
#define s_1406fcd40_0 s_1400f9050_37

struct s_141b8f7e0_33 {
    uint8_t _pad_0x0[92];
    uint64_t f0x5c_64;
    uint8_t _pad_0x64[64];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8f7e0_33) == 168, "");
#define s_141b8f7e0_34 class_146628a10

struct s_1400f9050_37;
struct s_141b8f640_33;

int8_t sub_141b8f7e0(struct s_1406fcdc0_0 *a1, struct s_141b8f7e0_1 *a2);

#ifdef __cplusplus
}
#endif
