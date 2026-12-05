#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142093bb0_0 s_140049600_0
#define s_142093bb0_32 s_140001440_32
#define s_142093bb0_34 s_140424c20_33

struct s_142093bb0_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142093bb0_33) == 1096, "");

struct s_140049600_0;

int8_t sub_142093bb0(struct s_142093bb0_0 *a1);

#ifdef __cplusplus
}
#endif
