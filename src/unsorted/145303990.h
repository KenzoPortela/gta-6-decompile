#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453042d0_1 s_14000eac0_32
#define s_1453042d0_0 s_1405601d0_0
#define s_145303990_0 s_1406909c0_0
#define s_145303990_32 s_140001550_32
#define s_145303990_33 s_140054df0_33
#define s_145303ea0_0 s_140560040_0
#define s_145303ea0_32 s_140007210_32
#define s_145304070_1 s_141a68d00_79
#define s_1453040b0_1 s_140001830_35
#define s_1453040e0_0 s_140560040_0
#define s_1453040e0_32 s_140007210_32
#define s_145304290_1 s_140040480_32
#define s_1453042d0_2 s_140001830_35
#define s_1453042d0_32 s_140001550_32
#define s_1453042d0_33 s_140001140_32
#define s_1453042d0_34 s_140003a10_33
#define s_1453042d0_36 s_140644b10_37
#define s_1453042d0_37 s_140003a10_33
#define s_1453042d0_38 s_140050480_35
#define s_1453042d0_39 s_140003a10_33
#define s_1453042d0_40 s_140003a10_33
#define s_1453042d0_41 s_140003a10_33
#define s_1453042d0_42 s_140003a10_33
#define s_1453042d0_43 s_140003a10_33
#define s_1453042d0_44 s_140003a10_33
#define s_1453042d0_45 s_140003a10_33
#define s_1453042d0_46 s_140003a10_33
#define s_1405601d0_0 s_1401b6170_1

struct s_1453042d0_35 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453042d0_35) == 5240, "");

struct class_14633d530;
struct class_14651ff70;
struct class_1465a4680;
struct s_1406909c0_0;
struct s_140560040_0;
struct s_141a68d00_79;
struct s_140001830_35;
struct s_140560040_0;
struct s_140040480_32;
struct s_1401b6170_1;
struct s_14000eac0_32;
struct s_140001830_35;

uint64_t sub_145303990(struct s_145303990_0 *a1, uint8_t a2);
void sub_145303ea0(struct s_145303ea0_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4);
uint64_t class_1465a4680__vf11(struct class_1465a4680 *self, struct s_145304070_1 *a2);
uint64_t class_14633d530__vf11(struct class_14633d530 *self, struct s_1453040b0_1 *a2);
void sub_1453040e0(struct s_1453040e0_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4);
uint64_t class_14651ff70__vf8(struct class_14651ff70 *self, struct s_145304290_1 *a2);
uint64_t sub_1453042d0(struct s_1453042d0_0 *a1, struct s_1453042d0_1 *a2, struct s_1453042d0_2 *a3);

#ifdef __cplusplus
}
#endif
