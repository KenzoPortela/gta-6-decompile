#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14430b590_33 s_140212fd0_33
#define s_14430b590_32 s_140214df0_32
#define s_14430b730_35 s_14430b590_35
#define s_14430b590_36 s_1402018a0_1
#define s_14430b730_34 s_14430b590_36
#define s_14430b6c0_32 s_140001440_32
#define s_14430b6c0_33 s_140057c80_38
#define s_14430b730_32 s_140001440_32
#define s_14430b730_36 s_140014250_35
#define s_14430b730_38 s_140003ab0_36
#define s_14430b730_39 s_140216230_35
#define s_14430b820_0 s_140001830_35
#define s_14430b820_32 s_140007210_32

struct s_14430b590_35 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430b590_35) == 40, "");
struct s_14430b730_37 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430b730_37) == 472, "");
struct s_14430b820_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430b820_1) == 32, "");
#define s_14430b590_34 class_14647d6c0
#define s_14430b730_33 class_14647d6c0
#define s_14430b730_0 class_1465c7540

struct class_1465c7540;
struct s_140001830_35;
struct s_14430b820_1;

void sub_14430b730(struct class_1465c7540 *a1, uint8_t a2);
void *sub_14430b820(struct s_14430b820_0 *a1, struct s_14430b820_1 *a2);

#ifdef __cplusplus
}
#endif
