#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d547b0_34 s_14041fc70_0
#define s_144d547b0_1 s_140adf960_34
#define s_144d547b0_33 s_140adf960_34
#define s_144d54880_1 s_140adf960_34
#define s_144d54880_34 s_140150bd0_32
#define s_144d54880_35 s_140bd5d80_36
#define s_144d54880_36 s_140adf960_34
#define s_144d54950_1 s_140adf960_34
#define s_144d54950_32 s_1418a5250_32
#define s_144d54950_34 s_140bd5d80_36
#define s_144d54950_35 s_140adf960_34
#define s_14191d720_0 s_1402bc1e0_32

struct s_144d547b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d547b0_32) == 56, "");
struct s_144d54880_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d54880_2) == 24, "");
struct s_144d54880_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d54880_32) == 88, "");
struct s_144d54880_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d54880_33) == 48, "");
struct s_144d54950_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d54950_2) == 24, "");
struct s_144d54950_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d54950_33) == 48, "");
#define s_144d54880_37 class_14663e700
#define s_144d54950_36 class_14663e700

struct s_1402bc1e0_32;
struct s_140adf960_34;
struct s_140adf960_34;
struct s_144d54880_2;
struct s_140adf960_34;
struct s_144d54950_2;

int32_t class_1467484c0__vf16(uint64_t a1, struct s_144d547b0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_144d54880(uint64_t a1, struct s_144d54880_1 *a2, struct s_144d54880_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_144d54950(uint64_t a1, struct s_144d54950_1 *a2, struct s_144d54950_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_144d54a00(struct s_14191d720_0 *a1, void *a2, double a3, uint128_t a4);
void sub_144d54b00(struct s_14191d720_0 *a1, void *a2, double a3, double a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_144d54bd0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
