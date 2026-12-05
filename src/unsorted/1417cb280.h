#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417cb280_0 s_140181530_1
#define s_1417cb320_0 s_1417cb280_0
#define s_1417cb2a0_0 s_14011d520_0
#define s_1417cb300_0 s_140055dd0_32

struct s_1417cb2c0_0 {
    uint8_t _pad_0x0[30];
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[33];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cb2c0_0) == 72, "");

struct s_140181530_1;
struct s_14011d520_0;
struct s_1417cb2c0_0;
struct s_140055dd0_32;
struct s_140181530_1;

void sub_1417cb280(struct s_1417cb280_0 *a1);
int32_t sub_1417cb2a0(struct s_1417cb2a0_0 *a1);
uint128_t sub_1417cb2c0(struct s_1417cb2c0_0 *a1);
uint128_t sub_1417cb300(struct s_1417cb300_0 *a1);
void sub_1417cb320(struct s_1417cb320_0 *a1);

#ifdef __cplusplus
}
#endif
