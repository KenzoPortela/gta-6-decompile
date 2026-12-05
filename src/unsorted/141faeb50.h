#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141faeb50_32 s_1402af490_56
#define s_141faeb50_33 s_140386cc0_33

struct s_141faeb50_0 {
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[3322];
    uint8_t f0xf6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141faeb50_0) == 3947, "");

struct s_141faeb50_0;

extern uint32_t g_14a02e1a4;

void sub_141faeb50(struct s_141faeb50_0 *a1);

#ifdef __cplusplus
}
#endif
