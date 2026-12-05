#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c20730_1 s_14000bb80_33
#define s_143c20730_32 s_1400682f0_33
#define s_143c20730_33 s_140198c50_33

struct s_143c20730_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c20730_0) == 21, "");

struct s_143c20730_0;
struct s_14000bb80_33;

int32_t sub_143c20730(struct s_143c20730_0 *a1, struct s_143c20730_1 *a2);

#ifdef __cplusplus
}
#endif
