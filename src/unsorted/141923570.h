#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419235f0_0 s_141923570_0
#define s_141923570_32 s_1400882c0_35
#define s_141923570_33 s_1404cff80_32
#define s_1419235f0_32 s_141923570_33
#define s_1419235f0_33 s_140003340_34
#define s_1419235f0_34 s_140487990_0

struct s_141923570_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[224];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141923570_0) == 280, "");

struct s_141923570_0;
struct s_141923570_0;

int8_t sub_141923570(struct s_141923570_0 *a1, void *a2);
void sub_1419235f0(struct s_1419235f0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
