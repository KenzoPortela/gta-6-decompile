#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14582f5f0_0 s_140107cf0_0
#define s_14582f2d0_0 s_140a7ac70_2
#define s_14582f320_32 s_142480180_0
#define s_14582f500_32 s_14122a900_0
#define s_14582f690_0 s_1405a6a00_1

struct s_14582f320_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[1304];
    uint64_t f0x590_64;
    uint64_t f0x598_64;
    uint32_t f0x5a0_32;
    uint8_t _pad_0x5a4[8];
    uint32_t f0x5ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14582f320_0) == 1456, "");

struct s_140a7ac70_2;
struct s_14582f320_0;
struct s_140107cf0_0;
struct s_1405a6a00_1;

extern uint64_t g_146a48128;
extern uint8_t g_149e44eab;

void sub_14582f250(uint32_t a1);
void sub_14582f290(uint32_t a1);
struct s_14582f2d0_0 *sub_14582f2d0(struct s_14582f2d0_0 *a1, uint32_t a2);
struct s_14582f320_0 *sub_14582f320(struct s_14582f320_0 *a1, uint32_t a2);
void *sub_14582f480(void *a1, void *a2);
void *sub_14582f490(void *a1, void *a2);
void sub_14582f4a0(void);
void sub_14582f4d0(void);
void sub_14582f500(void);
uint64_t sub_14582f540(void *a1);
uint64_t sub_14582f550(uint64_t a1);
void sub_14582f590(uint64_t a1);
void sub_14582f5f0(struct s_14582f5f0_0 *a1);
void sub_14582f610(void);
struct s_14582f690_0 *sub_14582f690(struct s_14582f690_0 *a1);

#ifdef __cplusplus
}
#endif
