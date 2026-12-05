#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dec110_32 s_141c18200_0
#define s_143dec270_0 s_141c18200_0
#define s_143dec270_32 s_141c18200_33
#define s_143debbd0_1 s_141c18340_2
#define s_143debc30_32 s_1420999e0_0
#define s_143debbd0_32 s_140014c20_0
#define s_143dec030_32 s_1400fb700_33
#define s_143dec030_33 s_141fec920_0
#define s_143dec270_33 s_140001550_33
#define s_143dec370_0 s_14003dfb0_32
#define s_143dec3c0_0 s_14003dfb0_32
#define s_143dec3d0_0 s_140007b80_0

struct s_143debbd0_0 {
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[52];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143debbd0_0) == 264, "");

struct class_14654fca0;
#define s_140051860_0 class_14654fd20
struct class_14654fd20;
struct s_143debbd0_0;
struct s_141c18340_2;
struct s_141c18200_0;
struct s_14003dfb0_32;
struct s_14003dfb0_32;
struct s_140007b80_0;

int8_t sub_143debbd0(struct s_143debbd0_0 *a1, struct s_143debbd0_1 *a2);
void *sub_143debc10(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_143dec030(uint32_t a1, uint64_t a2);
uint64_t sub_143dec100(uint64_t a1, uint64_t a2);
void sub_143dec110(uint32_t a1);
void sub_143dec270(struct s_143dec270_0 *a1, struct s_140051860_0 *a2);
int32_t sub_143dec370(struct s_143dec370_0 *a1);
int8_t sub_143dec3c0(struct s_143dec3c0_0 *a1);
void sub_143dec3d0(struct s_143dec3d0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
