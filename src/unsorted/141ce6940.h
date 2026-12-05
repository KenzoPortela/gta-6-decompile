#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ce6940_0 s_14002cd70_0
#define s_141ce6940_34 s_14002eb40_47
#define s_141ce6940_38 s_1402357a0_36
#define s_141ce6940_32 s_140001550_32
#define s_141ce6940_35 s_14002dab0_33
#define s_141ce6940_36 s_140003a10_33
#define s_141ce6940_37 s_140003a10_33
#define s_141ce6940_39 s_140003a10_33
#define s_141ce6940_40 s_1400095e0_35

struct s_141ce6940_33 {
    uint8_t _pad_0x0[134696];
    uint32_t f0x20e28_32;
    uint32_t f0x20e2c_32;
    uint64_t f0x20e30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce6940_33) == 134712, "");

struct s_14002cd70_0;

uint64_t sub_141ce6940(struct s_141ce6940_0 *a1, void *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
