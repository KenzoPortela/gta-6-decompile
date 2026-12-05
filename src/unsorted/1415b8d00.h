#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415b8d80_34 s_1400016d0_33
#define s_1415b8d80_1 s_141015ba0_0
#define s_1415b8d80_35 s_140101490_33
#define s_141015ba0_0 s_140a7ba40_1

struct s_1415b8d00_1 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8d00_1) == 112, "");
struct s_1415b8d80_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8d80_0) == 48, "");
struct s_1415b8d80_32 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[60];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8d80_32) == 137, "");
struct s_1415b8d80_33 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8d80_33) == 68, "");

struct s_1415b8d00_1;
struct s_1415b8d80_0;
struct s_140a7ba40_1;

extern uint32_t g_149aa4084;
extern uint64_t g_149aa4088;

void *sub_1415b8d00(struct s_1415b8d80_1 *a1, struct s_1415b8d00_1 *a2);
uint64_t sub_1415b8d80(struct s_1415b8d80_0 *a1, struct s_1415b8d80_1 *a2);

#ifdef __cplusplus
}
#endif
