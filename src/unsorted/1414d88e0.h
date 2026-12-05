#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414d88e0_32 s_1401cba40_2
#define s_1414d89c0_1 s_1401cba40_2
#define s_1414d89c0_0 s_1414d88e0_0
#define s_1414d88e0_1 s_140014c20_0
#define s_1414d8a40_0 s_14002dec0_2
#define s_1414d8a40_32 s_140001550_32
#define s_1414d8a40_33 s_140003a10_33
#define s_1414d8a40_34 s_140003fc0_33
#define s_1414d8ab0_0 s_140003fc0_0
#define s_1414d8ab0_1 s_1401cb630_33
#define s_1414d8c00_0 s_140004ce0_1

struct s_1414d88e0_0 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[24];
    uint64_t f0x380_64;
    uint8_t _pad_0x388[48];
    uint64_t f0x3b8_64;
    uint32_t f0x3c0_32;
    uint8_t _pad_0x3c4[548];
    uint32_t f0x5e8_32;
    uint32_t f0x5ec_32;
    uint64_t f0x5f0_64;
    uint64_t f0x5f8_64;
    uint8_t _pad_0x600[24];
    uint16_t f0x618_16;
    uint16_t f0x61a_16;
    uint8_t _pad_0x61c[8];
    uint32_t f0x624_32;
    uint8_t _pad_0x628[4];
    uint32_t f0x62c_32;
    uint8_t _pad_0x630[33];
    uint8_t f0x651_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d88e0_0) == 1618, "");
struct s_1414d89c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d89c0_32) == 24, "");

struct s_1401cba40_2;
struct s_1414d88e0_0;
struct s_140014c20_0;
struct s_1414d88e0_0;
struct s_1401cba40_2;
struct s_14002dec0_2;
struct s_140003fc0_0;
struct s_1401cb630_33;
struct s_140004ce0_1;

void sub_1414d88e0(struct s_1414d88e0_0 *a1, struct s_1414d88e0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6);
uint64_t sub_1414d89b0(void *a1, uint32_t a2, struct s_1401cba40_2 *a3);
void sub_1414d89c0(struct s_1414d89c0_0 *a1, struct s_1414d89c0_1 *a2);
struct s_1414d8a40_0 *sub_1414d8a40(struct s_1414d8a40_0 *a1);
int8_t sub_1414d8ab0(struct s_1414d8ab0_0 *a1, struct s_1414d8ab0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6);
struct s_1414d8c00_0 *sub_1414d8c00(struct s_1414d8c00_0 *a1, void *a2, uint64_t a3, uint8_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
