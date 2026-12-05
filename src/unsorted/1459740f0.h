#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459741b0_0 s_1459740f0_0
#define s_145974170_0 s_140038110_0
#define s_145974210_0 s_141bb1cf0_16

struct s_1459740f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1320];
    uint64_t f0x530_64;
    uint32_t f0x538_32;
    uint8_t _pad_0x53c[20];
    uint64_t f0x550_64;
    uint64_t f0x558_64;
    uint32_t f0x560_32;
    uint8_t _pad_0x564[84];
    uint32_t f0x5b8_32;
    uint8_t _pad_0x5bc[2];
    uint8_t f0x5be_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459740f0_0) == 1471, "");
struct s_1459742e0_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[120];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[120];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[120];
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[120];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[120];
    uint64_t f0x2e8_64;
    uint8_t _pad_0x2f0[120];
    uint64_t f0x368_64;
    uint8_t _pad_0x370[120];
    uint64_t f0x3e8_64;
    uint8_t _pad_0x3f0[16];
    uint32_t f0x400_32;
    uint8_t _pad_0x404[140];
    uint32_t f0x490_32;
    uint8_t _pad_0x494[68];
    uint32_t f0x4d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459742e0_0) == 1244, "");

struct s_141c86e50_0;
struct s_1459740f0_0;
struct s_140038110_0;
struct s_1459740f0_0;
struct s_141bb1cf0_16;
struct s_1459742e0_0;

extern uint32_t g_1499fc9e4;
extern uint64_t g_1499fc9e8;
extern uint8_t g_1499fca18[];
extern uint8_t g_1499fca1c[];
extern uint8_t g_1499fca20[];
extern uint8_t g_1499fca24[];
extern v128_t g_1499fca28;
extern uint8_t g_1499fca30[];
extern uint8_t g_1499fca34[];
extern uint8_t g_1499fca38[];
extern uint8_t g_1499fca3c[];
extern uint8_t g_1499fca40[];
extern uint8_t g_1499fca44[];
extern uint8_t g_1499fca48[];
extern uint8_t g_1499fca4c[];
extern v128_t g_1499fca50;

struct s_1459740f0_0 *sub_1459740f0(struct s_1459740f0_0 *a1);
struct s_145974170_0 *sub_145974170(struct s_145974170_0 *a1);
uint64_t sub_145974190(struct s_141c86e50_0 *a1, void *a2);
uint64_t sub_1459741b0(struct s_1459741b0_0 *a1);
void *sub_145974210(struct s_145974210_0 *a1, uint32_t a2);
struct s_1459742e0_0 *sub_1459742e0(struct s_1459742e0_0 *a1);

#ifdef __cplusplus
}
#endif
