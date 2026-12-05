#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414d9c40_1 s_140005030_32
#define s_1414d9c40_32 s_140001550_32
#define s_1414d9c40_34 s_140003a10_33
#define s_1414d9c40_35 s_14006e3c0_1
#define s_1414d9c40_36 s_140003a10_33

struct s_1414d9c40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d9c40_0) == 16, "");
struct s_1414d9c40_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d9c40_33) == 40, "");

struct s_1414d9c40_0;
struct s_140005030_32;

int32_t sub_1414d9c40(struct s_1414d9c40_0 *a1, struct s_1414d9c40_1 *a2);

#ifdef __cplusplus
}
#endif
