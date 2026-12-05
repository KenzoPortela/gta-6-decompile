#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ce8220_0 s_1400016d0_33
#define s_141ce8220_1 s_140302130_0
#define s_141ce8220_32 s_140001440_34
#define s_141ce8220_34 s_1400027a0_34
#define s_141ce8220_35 s_1401ce460_34
#define s_141ce8220_36 s_140002320_36
#define s_141ce8220_37 s_140001440_34

struct s_141ce8220_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce8220_33) == 160, "");

struct s_1400016d0_33;
struct s_140302130_0;

extern uint8_t g_14929cea8;

int8_t sub_141ce8220(struct s_141ce8220_0 *a1, struct s_141ce8220_1 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
