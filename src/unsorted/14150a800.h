#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14150a930_32 s_140161050_32
#define s_14150a9c0_32 s_140161050_32
#define s_14150aa30_0 s_140161050_32
#define s_14150a800_0 s_14004cb50_0
#define s_14150a850_33 s_14004cba0_33
#define s_14150a850_34 s_14001b020_1
#define s_14150a8a0_32 s_14000b830_32
#define s_14150a8a0_33 s_1402c6290_66

struct s_14150a850_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a850_0) == 16, "");
struct s_14150a850_32 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a850_32) == 256, "");
#define s_14150a800_2 class_1465a3cc0
#define s_14150a930_0 class_1465a3cc0
#define s_14150a9c0_0 class_1465a3cc0

struct class_1465a3cc0;
struct s_14004cb50_0;
#define s_14150a800_2 class_1465a3cc0
struct class_1465a3cc0;
struct s_14150a850_0;
struct s_140161050_32;

uint64_t sub_14150a800(struct s_14150a800_0 *a1, uint64_t a2, struct s_14150a800_2 *a3);
void sub_14150a850(struct s_14150a850_0 *a1, uint64_t a2);
void *sub_14150a9a0(void *a1, void *a2);
void sub_14150aa30(struct s_14150aa30_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
