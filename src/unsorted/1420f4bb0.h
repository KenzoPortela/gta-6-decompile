#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f4bb0_35 s_1400016d0_33
#define s_1420f4bb0_32 s_140001440_32
#define s_1420f4bb0_34 s_14048b700_56
#define s_1402a6520_1 s_14007c4d0_32

struct s_1420f4bb0_33 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f4bb0_33) == 4304, "");

struct s_14007c4d0_32;

int8_t sub_1420f4bb0(uint8_t a1, struct s_1402a6520_1 *a2);

#ifdef __cplusplus
}
#endif
