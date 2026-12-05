#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14506d5f0_35 s_14002cd70_0
#define s_14506dec0_32 s_14002cd70_0
#define s_14506d5f0_0 s_1400f18a0_0
#define s_14506dec0_0 s_140104bc0_38
#define s_14506dd20_1 s_1440d6010_1
#define s_14506d5f0_32 s_140001550_32
#define s_14506d5f0_33 s_140003a10_33
#define s_14506d5f0_34 s_1401df2a0_37
#define s_14506d5f0_36 s_140003a10_33
#define s_14506dc30_0 s_140085df0_32
#define s_14506dc60_0 s_14000b5b0_32
#define s_14506dca0_0 s_14506dc60_0
#define s_14506dcc0_0 s_140007210_32
#define s_14506de90_1 s_140132610_33
#define s_14506dec0_1 s_140132610_33
#define s_1401a5f20_1 s_140118050_0
#define s_1440d6010_1 s_140006c10_32

struct s_14506de90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[537];
    uint8_t f0x229_8;
    uint8_t _pad_0x22a[612];
    uint8_t f0x48e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14506de90_0) == 1167, "");
#define s_14506dd20_2 class_1462e6510

struct class_1461f7650;
struct s_140118050_0;
struct s_1400f18a0_0;
struct s_140085df0_32;
struct s_14000b5b0_32;
struct s_14000b5b0_32;
struct s_140007210_32;
struct s_140006c10_32;
#define s_14506dd20_2 class_1462e6510
struct class_1462e6510;
struct s_14506de90_0;
struct s_140132610_33;
struct s_140104bc0_38;
struct s_140132610_33;

int32_t sub_14506d5f0(struct s_14506d5f0_0 *a1);
uint128_t sub_14506dc10(uint64_t a1, uint8_t a2, void *a3, struct s_14506dd20_1 *a4);
void sub_14506dc30(struct s_14506dc30_0 *a1, void *a2);
uint128_t sub_14506dc60(struct s_14506dc60_0 *a1, void *a2, uint32_t a3);
void sub_14506dca0(struct s_14506dca0_0 *a1, uint32_t a2);
uint128_t sub_14506dcb0(void *a1, void *a2);
void sub_14506dcc0(struct s_14506dcc0_0 *a1);
uint128_t sub_14506dd20(void *a1, struct s_14506dd20_1 *a2, struct s_14506dd20_2 *a3, uint8_t a4);
void class_1461f7650__vf46(struct class_1461f7650 *self, struct s_1401a5f20_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5);
void sub_14506de90(struct s_14506de90_0 *a1, struct s_14506de90_1 *a2);
void sub_14506dec0(struct s_14506dec0_0 *a1, struct s_14506dec0_1 *a2);

#ifdef __cplusplus
}
#endif
