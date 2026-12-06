#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b11230_0 s_140a584c0_0
#define s_141b112f0_0 s_140a584c0_0
#define s_141b112f0_32 s_140a584c0_32
#define s_141b112f0_33 s_14198d350_0
#define s_141b11410_0 s_14198d350_0
#define s_141b11230_32 s_140283d30_16
#define s_141b11230_33 s_140a58920_34
#define s_141b11230_34 s_1412ec800_40
#define s_141b112f0_34 s_140032130_34

struct s_141b112f0_1 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t f0xa_8;
    uint8_t _pad_0xb[1];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b112f0_1) == 13, "");

struct s_140a584c0_0;
struct s_140a584c0_0;
struct s_141b112f0_1;
struct s_14198d350_0;

int8_t sub_141b11230(struct s_141b11230_0 *a1, struct s_141b112f0_1 *a2, void *a3);
int8_t sub_141b112f0(struct s_141b112f0_0 *a1, struct s_141b112f0_1 *a2, uint128_t a3, float a4, uint64_t a5);
void sub_141b11410(struct s_141b11410_0 *a1);

#ifdef __cplusplus
}
#endif
