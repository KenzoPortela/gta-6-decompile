#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451e4540_0 s_140325270_32
#define s_1451e4550_0 s_140325270_32
#define s_1451e4040_32 s_140001550_32
#define s_1451e4040_33 s_140003a10_33
#define s_1451e4040_34 s_14011b010_33
#define s_1451e4040_35 s_140003a10_33
#define s_1451e4040_36 s_140003a10_33
#define s_1451e4040_37 s_140003a10_33
#define s_1451e4180_32 s_140001550_32
#define s_1451e4180_33 s_140001830_35
#define s_1451e4180_34 s_140003a10_33
#define s_1451e4180_36 s_140003a10_33
#define s_1451e4180_37 s_140003a10_33
#define s_1451e4180_38 s_140003a10_33
#define s_1451e4180_39 s_140003a10_33
#define s_1451e4410_32 s_140001550_32
#define s_1451e4410_33 s_140003a10_33
#define s_1451e4410_34 s_14011b010_33
#define s_1451e4410_35 s_140003a10_33
#define s_1451e4410_36 s_140003a10_33
#define s_1451e4410_37 s_140003a10_33
#define s_1451e4550_32 s_140001550_32
#define s_1451e4550_33 s_140003a10_33
#define s_1451e4550_34 s_140003fc0_33
#define s_1451e4550_35 s_140003a10_33
#define s_1451e4550_36 s_140003a10_33
#define s_1451e4620_33 s_1401d7580_32
#define s_1451e46a0_32 s_140001550_32
#define s_1451e46a0_33 s_140003a10_33
#define s_1451e46a0_34 s_14011b010_33
#define s_1451e46a0_35 s_140003a10_33
#define s_1451e46a0_36 s_140003a10_33
#define s_1451e46a0_37 s_140003a10_33

struct s_1451e4180_35 {
    uint8_t _pad_0x0[4416];
    uint64_t f0x1140_64;
    uint8_t _pad_0x1148[392];
    uint64_t f0x12d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e4180_35) == 4824, "");
struct s_1451e4620_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[49];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e4620_32) == 58, "");
#define s_1451e4620_0 class_1465f6d88

struct class_1465f6d88;
struct class_146623650;
struct s_140325270_32;
struct s_140325270_32;

void sub_1451e4040(void *a1);
void sub_1451e4410(void *a1);
void sub_1451e4540(struct s_1451e4540_0 *a1);
struct s_1451e4550_0 *sub_1451e4550(struct s_1451e4550_0 *a1);
void sub_1451e46a0(void *a1);

#ifdef __cplusplus
}
#endif
