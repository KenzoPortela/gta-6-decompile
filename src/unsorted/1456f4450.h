#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456f4450_1 s_1400016d0_33
#define s_1456f4450_33 s_1400016d0_33
#define s_1456f4b90_0 s_1400016d0_33
#define s_1456f4450_32 s_140001440_34
#define s_1456f4450_34 s_1405b87a0_42
#define s_1456f4450_35 s_140002320_36
#define s_1456f4450_36 s_140001440_34
#define s_1456f4450_37 s_140001440_34
#define s_1456f4450_38 s_140291880_0
#define s_1456f4450_39 s_140082570_33
#define s_1456f4450_40 s_1405b87a0_42
#define s_1456f4450_41 s_140002320_36
#define s_1456f4450_42 s_140001440_34
#define s_1456f4450_43 s_140082b10_32
#define s_1456f4450_44 s_140057c80_38
#define s_1456f4450_45 s_140088c80_1
#define s_1456f4b90_32 s_140001550_33
#define s_1456f4b90_34 s_140051d40_34
#define s_1456f4b90_35 s_1408706e0_42
#define s_1456f4b90_40 s_1408706e0_42
#define s_1452da260_0 s_1400016d0_33

struct s_1456f4450_0 {
    uint8_t _pad_0x0[7584];
    uint32_t f0x1da0_32;
    uint32_t f0x1da4_32;
    uint32_t f0x1da8_32;
    uint8_t _pad_0x1dac[3332];
    uint64_t f0x2ab0_64;
    uint8_t _pad_0x2ab8[128];
    uint32_t f0x2b38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f4450_0) == 11068, "");
struct s_1456f4b90_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f4b90_33) == 24, "");
struct s_1456f4b90_36 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f4b90_36) == 144, "");
struct s_1456f4b90_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f4b90_37) == 40, "");
struct s_1456f4b90_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f4b90_38) == 48, "");
struct s_1456f4b90_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f4b90_39) == 24, "");

struct class_146661150;
struct s_1400016d0_33;
struct s_1456f4450_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

uint64_t sub_1456f4450(struct s_1456f4450_0 *a1, struct s_1456f4450_1 *a2);
void sub_1456f4a80(struct s_1452da260_0 *a1, void *a2);
int32_t sub_1456f4b90(struct s_1456f4b90_0 *a1);

#ifdef __cplusplus
}
#endif
