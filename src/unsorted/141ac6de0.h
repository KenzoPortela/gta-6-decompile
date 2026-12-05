#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ac6de0_32 s_140001550_32
#define s_141ac6de0_33 s_140005d90_32
#define s_141ac6de0_34 s_140003a10_33
#define s_141ac6de0_35 s_140003a10_33
#define s_141ac6de0_36 s_140003a10_33
#define s_141ac6de0_37 s_140001440_34
#define s_141ac6de0_38 s_1400019e0_34

struct s_141ac6de0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[608];
    uint32_t f0x270_32;
    uint32_t f0x274_32;
    uint8_t _pad_0x278[24];
    uint32_t f0x290_32;
    uint8_t f0x294_8;
    uint8_t _pad_0x295[27];
    uint8_t f0x2b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac6de0_0) == 689, "");

struct s_141ac6de0_0;

extern uint64_t g_149e48bb0;
extern uint64_t g_149e48bb8;
extern uint64_t g_149e48bc0;
extern uint64_t g_149e48bc8;
extern uint64_t g_149e48bd0;

void sub_141ac6de0(struct s_141ac6de0_0 *a1);

#ifdef __cplusplus
}
#endif
