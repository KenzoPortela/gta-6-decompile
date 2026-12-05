#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452a1ce0_33 s_140487f80_33
#define s_1452a1ce0_34 s_140487f80_34
#define s_1452a1d80_0 s_1400f4bb0_1

struct s_1452a1ce0_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a1ce0_32) == 128, "");
#define s_1452a1ce0_0 class_14652bd10

struct class_14652bd10;
struct s_1400f4bb0_1;

int32_t sub_1452a1ce0(struct class_14652bd10 *a1, struct s_1452a1d80_0 *a2);

#ifdef __cplusplus
}
#endif
