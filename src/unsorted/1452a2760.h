#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452a27b0_0 s_14011c6a0_32
#define s_1452a2870_0 s_14011c6a0_32
#define s_1452a29d0_0 s_14011c6a0_32
#define s_1452a2870_1 s_1411995e0_32
#define s_1452a27b0_32 s_140001440_34
#define s_1452a2870_33 s_1400019e0_34
#define s_1452a2870_34 s_140001440_34
#define s_1452a29d0_32 s_140001440_34
#define s_1452a2c10_32 s_140001440_34

struct s_1452a2870_32 {
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[42];
    uint8_t f0x23e_8;
    uint8_t _pad_0x23f[1];
    uint8_t f0x240_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a2870_32) == 577, "");

struct s_14011c6a0_32;
struct s_14011c6a0_32;
struct s_1411995e0_32;
struct s_14011c6a0_32;

void sub_1452a2760(struct s_1452a27b0_0 *a1, struct s_1452a2870_1 *a2, uint32_t a3);
void sub_1452a27b0(struct s_1452a27b0_0 *a1, int32_t a2);
void sub_1452a2870(struct s_1452a2870_0 *a1, struct s_1452a2870_1 *a2);
int32_t sub_1452a29c0(void *a1);
int8_t sub_1452a29d0(struct s_1452a29d0_0 *a1, uint8_t a2);
int32_t sub_1452a2a60(void *a1, void *a2);
int32_t sub_1452a2c10(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
