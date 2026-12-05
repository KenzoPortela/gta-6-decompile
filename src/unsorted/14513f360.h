#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14513f360_32 s_1400552e0_1
#define s_14513f360_34 s_14513f360_33
#define s_14513f620_32 s_14007ee40_1
#define s_14513f640_0 s_140001550_33

struct s_14513f360_33 {
    uint8_t _pad_0x0[2004];
    uint32_t f0x7d4_32;
    uint8_t _pad_0x7d8[8];
    uint32_t f0x7e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14513f360_33) == 2020, "");
#define s_14513f360_0 class_1461d96f0

struct class_1461d96f0;
struct s_140001550_33;

void sub_14513f360(struct class_1461d96f0 *a1);
int32_t sub_14513f620(void *a1, uint32_t a2);
uint64_t sub_14513f640(struct s_14513f640_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
