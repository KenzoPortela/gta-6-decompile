#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14159fa40_34 s_1400016d0_33
#define s_14159f930_32 s_1403c5e10_32
#define s_14159fa10_32 s_1403c5e10_32
#define s_14159f7b0_32 s_14006a130_0
#define s_14159fa40_32 s_140121f20_32
#define s_14159fa40_37 s_140001440_34
#define s_14159fa40_38 s_140127da0_36

struct s_14159f790_0 {
    uint8_t _pad_0x0[10540];
    uint32_t f0x292c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f790_0) == 10544, "");
struct s_14159fa40_33 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[138];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fa40_33) == 160, "");
struct s_14159fa40_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[13];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[14];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fa40_35) == 52, "");
struct s_14159fa40_36 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[36];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fa40_36) == 160, "");
struct s_14159fc60_0 {
    uint8_t _pad_0x0[3021];
    uint64_t f0xbcd_64;
    uint8_t _pad_0xbd5[27];
    uint64_t f0xbf0_64;
    uint8_t _pad_0xbf8[24];
    uint64_t f0xc10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fc60_0) == 3096, "");
struct s_14159fc60_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[21];
    uint64_t f0x1d_64;
    uint8_t _pad_0x25[27];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fc60_1) == 104, "");
struct s_14159fce0_1 {
    uint8_t _pad_0x0[29];
    uint64_t f0x1d_64;
    uint8_t _pad_0x25[27];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fce0_1) == 104, "");
#define s_14159f710_0 class_1463b4f30
#define s_14159fa40_0 class_1463b4f30
#define s_14159fce0_0 class_1463b4f30
#define s_14159f760_0 class_1463b5c60
#define s_14159f930_0 class_1463b5c60
#define s_14159fa10_0 class_1463b5c60

struct class_1463b4f30;
struct class_1463b57f0;
#define s_14159f710_0 class_1463b4f30
struct class_1463b4f30;
#define s_14159f760_0 class_1463b5c60
struct class_1463b5c60;
struct s_14159f790_0;
#define s_14159f930_0 class_1463b5c60
struct class_1463b5c60;
#define s_14159fa10_0 class_1463b5c60
struct class_1463b5c60;
struct s_14159fc60_0;
struct s_14159fc60_1;
#define s_14159fce0_0 class_1463b4f30
struct class_1463b4f30;
struct s_14159fce0_1;
struct s_141778490_0;

void sub_14159f710(struct s_14159f710_0 *a1);
void sub_14159f760(struct s_14159f760_0 *a1, uint32_t a2);
void sub_14159f790(struct s_14159f790_0 *a1, uint32_t a2);
int8_t sub_14159f840(uint32_t a1);
int8_t sub_14159f850(int32_t a1);
void sub_14159f930(struct s_14159f930_0 *a1, struct s_141778490_0 *a2, uint8_t a3);
int8_t sub_14159fa00(uint32_t a1);
int32_t sub_14159fa10(struct s_14159fa10_0 *a1);
uint64_t sub_14159fc60(struct s_14159fc60_0 *a1, struct s_14159fc60_1 *a2);
void sub_14159fce0(struct s_14159fce0_0 *a1, struct s_14159fce0_1 *a2);

#ifdef __cplusplus
}
#endif
