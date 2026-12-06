#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d46a00_1 s_140adf960_34
#define s_144d46a20_1 s_140adf960_34
#define s_144d46a20_33 s_140adf960_34
#define s_144d46a20_34 s_1404a4970_32
#define s_144d46ab0_1 s_140adf960_34
#define s_144d46ae0_1 s_140adf960_34
#define s_144d46ae0_33 s_140adf960_34
#define s_144d46ae0_34 s_1404a4970_32
#define s_144d46b70_32 s_14014a8e0_46
#define s_144d46ba0_1 s_140b6a680_32
#define s_144d46ba0_34 s_141701b20_34
#define s_144d46c20_32 s_144d46bf0_32

struct s_144d46a00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d46a00_32) == 49, "");
struct s_144d46a20_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d46a20_32) == 24, "");
struct s_144d46ab0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d46ab0_2) == 24, "");
struct s_144d46ab0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d46ab0_32) == 48, "");
struct s_144d46ab0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d46ab0_33) == 49, "");
struct s_144d46ae0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d46ae0_32) == 24, "");
struct s_144d46b70_1 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d46b70_1) == 144, "");
struct s_144d46ba0_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d46ba0_0) == 160, "");
struct s_144d46ba0_33 {
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d46ba0_33) == 776, "");
struct s_144d46bf0_1 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d46bf0_1) == 144, "");
struct s_144d46bf0_32 {
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[77];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d46bf0_32) == 188, "");
struct s_144d46c20_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d46c20_0) == 144, "");
#define s_144d46ba0_32 class_14663d2d0

struct s_140adf960_34;
struct s_140adf960_34;
struct s_140adf960_34;
struct s_144d46ab0_2;
struct s_140adf960_34;
struct s_144d46b70_1;
struct s_144d46ba0_0;
struct s_140b6a680_32;
struct s_144d46bf0_1;
struct s_144d46c20_0;

void sub_144d46a00(uint64_t a1, struct s_144d46a00_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
int32_t sub_144d46a20(uint64_t a1, struct s_144d46a20_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_144d46ab0(uint64_t a1, struct s_144d46ab0_1 *a2, struct s_144d46ab0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
int32_t sub_144d46ae0(uint64_t a1, struct s_144d46ae0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_144d46b70(void *a1, struct s_144d46b70_1 *a2);
void sub_144d46ba0(struct s_144d46ba0_0 *a1, struct s_144d46ba0_1 *a2, uint8_t a3);
void sub_144d46bf0(void *a1, struct s_144d46bf0_1 *a2);
void sub_144d46c20(struct s_144d46c20_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
