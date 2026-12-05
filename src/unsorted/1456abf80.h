#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456ac090_0 s_140003fc0_0
#define s_1456ac100_0 s_140003340_34

struct s_1456abfb0_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1];
    uint32_t f0x12_32;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456abfb0_16) == 24, "");
#define s_1456ac000_0 class_1461ecda0

struct class_1461ecda0;
struct s_140003fc0_0;
struct s_140003340_34;

void sub_1456abf80(struct s_1456ac100_0 *a1, void *a2, void *a3);
uint64_t sub_1456abf90(uint64_t a1);
struct class_1461ecda0 *sub_1456abfb0(uint64_t a1);
void sub_1456ac000(struct class_1461ecda0 *a1, uint64_t a2);
void *sub_1456ac090(struct s_1456ac090_0 *a1, uint32_t a2);
void sub_1456ac100(struct s_1456ac100_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
