#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14274fef0_32 s_1400016d0_33
#define s_14274f9e0_33 s_14002cd70_0
#define s_14274ffc0_1 s_14002cd70_0
#define s_14274f9e0_39 s_14033e820_38
#define s_14274f7c0_32 s_1405e8a60_32
#define s_14274f7c0_33 s_1405e8a60_32
#define s_14274f990_0 s_140095400_0
#define s_14274f9e0_32 s_140001550_32
#define s_14274f9e0_36 s_140003a10_33
#define s_14274f9e0_37 s_140064630_40
#define s_14274f9e0_38 s_140003a10_33
#define s_14274f9e0_40 s_140003a10_33
#define s_14274f9e0_41 s_140003a10_33
#define s_14274f9e0_42 s_1400095e0_35
#define s_14274f9e0_43 s_140003a10_33
#define s_14274f9e0_44 s_140003a10_33
#define s_14274f9e0_45 s_140003a10_33
#define s_14274f9e0_46 s_140003a10_33
#define s_14274f9e0_47 s_140003a10_33
#define s_14274f9e0_48 s_140038110_0
#define s_14274f9e0_49 s_140003a10_33
#define s_14274f9e0_50 s_140003a10_33
#define s_14274f9e0_51 s_140003a10_33
#define s_14274f9e0_52 s_140003a10_33
#define s_14274ff40_32 s_1400095a0_32
#define s_14274ff80_32 s_1400095a0_32
#define s_14274ffc0_0 s_14018aa50_32

struct s_14274f9e0_34 {
    uint8_t _pad_0x0[2144];
    uint64_t f0x860_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274f9e0_34) == 2152, "");
struct s_14274f9e0_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274f9e0_35) == 64, "");
struct s_14274ff40_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274ff40_0) == 12, "");
struct s_1427501e0_16 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[78];
    uint8_t f0xee_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427501e0_16) == 239, "");
#define s_14274f9e0_0 class_1462e6510
#define s_142750200_0 class_1462e6510

struct class_1462e6510;
struct s_140095400_0;
#define s_14274f9e0_0 class_1462e6510
struct class_1462e6510;
struct s_14274ff40_0;
struct s_14018aa50_32;
struct s_14002cd70_0;
struct s_1427501e0_16;

int8_t sub_14274f990(struct s_14274f990_0 *a1, uint32_t a2);
void sub_14274f9e0(struct s_14274f9e0_0 *a1);
uint64_t sub_14274fef0(void *a1);
void sub_14274ff40(struct s_14274ff40_0 *a1);
void sub_14274ff80(void *a1);
void sub_14274ffc0(struct s_14274ffc0_0 *a1, struct s_14274ffc0_1 *a2);
struct s_1427501e0_16 *sub_1427501e0(void *a1);
uint64_t sub_142750200(struct class_1462e6510 *a1);

#ifdef __cplusplus
}
#endif
