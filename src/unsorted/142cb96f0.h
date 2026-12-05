#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cb9910_0 s_1414b96f0_32
#define s_142cb9720_32 s_14019d290_2
#define s_142cb9880_32 s_140040120_33
#define s_142cb98c0_0 s_140007de0_32
#define s_142cb9960_32 s_140123730_33
#define s_142cb9960_34 s_142cb9960_33

struct s_142cb9960_33 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cb9960_33) == 122, "");

struct s_140007de0_32;
struct s_1414b96f0_32;

int8_t sub_142cb96f0(uint64_t a1, void *a2);
void sub_142cb9710(uint64_t a1, void *a2);
void sub_142cb9720(void *a1);
int32_t sub_142cb9880(uint32_t a1);
void sub_142cb98c0(struct s_142cb98c0_0 *a1);
void sub_142cb9910(struct s_142cb9910_0 *a1);
void sub_142cb9960(void *a1);

#ifdef __cplusplus
}
#endif
