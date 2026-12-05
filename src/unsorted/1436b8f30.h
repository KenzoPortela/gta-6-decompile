#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436b8f30_33 s_1400016d0_33
#define s_1436b9580_32 s_1400016d0_33
#define s_1436b8f30_32 s_140001550_32
#define s_1436b8f30_34 s_140003a10_33
#define s_1436b93a0_1 s_140001440_32
#define s_1436b93a0_35 s_1400668b0_32
#define s_1436b9580_33 s_143517780_33
#define s_1436b9580_34 s_140001440_34
#define s_1436b9880_1 s_140052c00_37
#define s_1436b9940_1 s_140052c00_37
#define s_1436b9a00_2 s_140051d40_34
#define s_1436b9b10_32 s_140001440_34
#define s_1436b9be0_1 s_140001440_32
#define s_1436b9be0_32 s_140001550_32
#define s_1436b9be0_33 s_140003a10_33
#define s_141083330_1 s_1400016d0_33

struct s_1436b9080_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1060];
    uint8_t f0x4f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436b9080_32) == 1273, "");
struct s_1436b93a0_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436b93a0_34) == 72, "");
struct s_1436b9580_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436b9580_0) == 42, "");
#define s_1436b93a0_32 class_14621d5c0
#define s_1436b93a0_33 class_1462e68f0
#define s_1436b9b10_0 class_1464a4f80
#define s_1436b9be0_0 class_1464a4f80
#define s_1436b90c0_32 class_1464de9c0
#define s_1436b8f30_35 class_146628a10

struct class_1464a4f80;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_1436b9580_0;
struct s_140052c00_37;
struct s_140052c00_37;
struct s_140051d40_34;
struct s_140001440_32;

extern const v256_t g_146172d40;
extern const v256_t g_146172d80;

int8_t sub_1436b9510(struct class_1464a4f80 *a1, void *a2);
int32_t sub_1436b9580(struct s_1436b9580_0 *a1);
void sub_1436b9880(struct s_141083330_1 *a1, struct s_1436b9880_1 *a2, void *a3, void *a4, uint8_t a5);
void sub_1436b9940(struct s_141083330_1 *a1, struct s_1436b9940_1 *a2, void *a3, void *a4, uint8_t a5);
void sub_1436b9a00(void *a1, struct s_141083330_1 *a2, struct s_1436b9a00_2 *a3, void *a4, uint8_t a5);
void *sub_1436b9b10(struct class_1464a4f80 *a1);
void *sub_1436b9be0(struct class_1464a4f80 *a1, struct s_1436b9be0_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
