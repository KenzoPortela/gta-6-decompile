#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bab7e0_0 s_14096a6c0_0
#define s_141bab670_32 s_140001550_32
#define s_141bab670_34 s_140003a10_33
#define s_141bab7e0_1 s_14158f700_1
#define s_141bab7e0_32 s_140001550_32
#define s_141bab7e0_33 s_140003a10_33
#define s_141bab7e0_34 s_140003fc0_33
#define s_1413bbbb0_1 s_1400016d0_33
#define s_14195e800_0 s_14096a6c0_0
#define s_14195e800_1 s_14158f700_1
#define s_1450bc1b0_1 s_1400016d0_33

struct s_141bab670_33 {
    uint8_t _pad_0x0[7];
    uint8_t f0x7_8;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bab670_33) == 24, "");

struct s_1400016d0_33;
struct s_14096a6c0_0;
struct s_14158f700_1;
struct s_14096a6c0_0;
struct s_14158f700_1;
struct s_1400016d0_33;

int32_t sub_141bab670(struct s_1450bc1b0_1 *a1, struct s_1413bbbb0_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7);
void sub_141bab7d0(struct s_14195e800_0 *a1, struct s_14195e800_1 *a2);
struct s_141bab7e0_0 *sub_141bab7e0(struct s_141bab7e0_0 *a1, struct s_141bab7e0_1 *a2);

#ifdef __cplusplus
}
#endif
