#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435e7250_0 s_140e5f1b0_0
#define s_1435e7250_32 s_140001550_32
#define s_1435e7250_33 s_140003a10_33
#define s_1435e7250_34 s_140003a10_33
#define s_1435e7250_35 s_140003ab0_36
#define s_1435e7250_36 s_140003a10_33

struct s_1435e7250_1 {
    uint8_t _pad_0x0[13];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[6];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e7250_1) == 52, "");

struct s_140e5f1b0_0;
struct s_1435e7250_1;

void sub_1435e71f0(struct s_1435e7250_0 *a1, struct s_1435e7250_1 *a2, uint32_t a3);
void sub_1435e7250(struct s_1435e7250_0 *a1, struct s_1435e7250_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
