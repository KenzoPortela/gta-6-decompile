#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428229b0_0 s_1400016d0_33
#define s_142822680_0 s_14074f330_0
#define s_142822760_0 s_14074f330_0
#define s_1428227b0_0 s_14074f330_0
#define s_142822850_0 s_14074f330_0
#define s_142822950_0 s_14074f330_0
#define s_1428229f0_0 s_14074f330_0
#define s_142822a50_0 s_14074f330_0
#define s_142822680_1 s_140196350_32
#define s_142822680_32 s_140002b30_32
#define s_1428228b0_1 s_1428227b0_2
#define s_1428227b0_32 s_140c70740_1
#define s_142822a50_1 s_140196350_32
#define s_142822a50_32 s_1404f2820_33
#define s_1452c44c0_0 s_1400016d0_33

struct s_1428227b0_2 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428227b0_2) == 24, "");

struct s_14074f330_0;
struct s_140196350_32;
struct s_14074f330_0;
struct s_14074f330_0;
struct s_1428227b0_2;
struct s_14074f330_0;
struct s_1428227b0_2;
struct s_14074f330_0;
struct s_1400016d0_33;
struct s_14074f330_0;
struct s_14074f330_0;
struct s_140196350_32;
struct s_1400016d0_33;

void sub_142822680(struct s_142822680_0 *a1, struct s_142822680_1 *a2);
int32_t sub_142822760(struct s_142822760_0 *a1, uint8_t a2);
int8_t sub_1428227b0(struct s_1428227b0_0 *a1, float a2, struct s_1428227b0_2 *a3, uint64_t a4);
void sub_142822850(struct s_142822850_0 *a1, uint8_t a2, uint128_t a3);
float sub_1428228b0(uint8_t a1, struct s_1428228b0_1 *a2, uint128_t a3);
void sub_142822910(void *a1, struct s_1452c44c0_0 *a2, uint32_t a3);
void sub_142822950(struct s_142822950_0 *a1);
void sub_1428229b0(struct s_1428229b0_0 *a1);
uint64_t sub_1428229f0(struct s_1428229f0_0 *a1, void *a2);
uint64_t sub_142822a50(struct s_142822a50_0 *a1, struct s_142822a50_1 *a2);
int8_t sub_142822b30(struct s_142822680_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
