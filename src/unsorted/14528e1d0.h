#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14528e1d0_0 s_140461da0_0
#define s_14528e1d0_32 s_140001550_32
#define s_14528e1d0_33 s_1400aee10_35
#define s_14528e1d0_34 s_140049ac0_32
#define s_14528e1d0_35 s_14004a9e0_33
#define s_14528e1d0_36 s_140047cc0_0
#define s_14528e1d0_37 s_14004a9e0_33
#define s_14528e1d0_38 s_1400f3720_38
#define s_14528e1d0_39 s_140001440_32
#define s_14528e1d0_41 s_140003c30_33
#define s_14528e1d0_42 s_140003a10_33
#define s_14528e1d0_43 s_14013d6d0_33
#define s_14528e1d0_44 s_140007210_32
#define s_14528e7f0_32 s_140253370_40
#define s_14528e820_32 s_140081150_36
#define s_14528e820_34 s_140001440_32
#define s_14528e890_32 s_140001440_32

struct s_14528e1d0_40 {
    uint8_t _pad_0x0[1252];
    uint32_t f0x4e4_32;
    uint8_t _pad_0x4e8[110];
    uint8_t f0x556_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528e1d0_40) == 1367, "");
struct s_14528e820_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528e820_33) == 24, "");
#define s_14528e880_0 class_1465a9410

struct s_140461da0_0;
#define s_14528e880_0 class_1465a9410
struct class_1465a9410;

void sub_14528e1d0(struct s_14528e1d0_0 *a1);
int8_t sub_14528e7f0(uint32_t a1);
void *sub_14528e820(uint32_t a1);
uint64_t sub_14528e870(struct s_14528e880_0 *a1, uint32_t a2);
uint64_t sub_14528e880(struct s_14528e880_0 *a1, uint32_t a2);
uint64_t sub_14528e890(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
