#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442bb600_1 s_1400095e0_32
#define s_1442bb6a0_0 s_1442bb670_0
#define s_1442bb7e0_0 s_1442bb670_0
#define s_1442bb870_0 s_1442bb670_0
#define s_1442bb7e0_32 s_1442bb670_32
#define s_1442bb870_32 s_1442bb670_32
#define s_1442bb670_33 s_14003d350_38
#define s_1442bb6a0_1 s_140001440_32
#define s_1442bb870_1 s_1442bb6a0_1
#define s_1442bb870_35 s_1442bb6a0_32
#define s_1442bb6a0_36 s_140003ab0_36
#define s_1442bb6a0_38 s_1406b01f0_36
#define s_1442bb6a0_39 s_1402018a0_1
#define s_1442bb7e0_33 s_140194570_32
#define s_1442bb870_37 s_1402018a0_1

struct s_1442bb670_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bb670_0) == 60, "");
struct s_1442bb670_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bb670_32) == 40, "");
struct s_1442bb6a0_32 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[11];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bb6a0_32) == 56, "");
struct s_1442bb6a0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bb6a0_33) == 32, "");
struct s_1442bb6a0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bb6a0_34) == 24, "");
struct s_1442bb6a0_35 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bb6a0_35) == 120, "");
struct s_1442bb6a0_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bb6a0_37) == 16, "");
struct s_1442bb870_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bb870_33) == 48, "");
struct s_1442bb870_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bb870_36) == 24, "");
#define s_1442bb870_34 class_1465c6350

struct s_1400095e0_32;
struct s_1442bb670_0;
struct s_1442bb670_0;
struct s_140001440_32;
struct s_1442bb670_0;
struct s_1442bb670_0;
struct s_140001440_32;

void sub_1442bb600(uint64_t a1, struct s_1442bb600_1 *a2, void *a3);
int8_t sub_1442bb670(struct s_1442bb670_0 *a1, void *a2);
void sub_1442bb6a0(struct s_1442bb6a0_0 *a1, struct s_1442bb6a0_1 *a2, void *a3);
void sub_1442bb7e0(struct s_1442bb7e0_0 *a1, void *a2, void *a3);
void sub_1442bb870(struct s_1442bb870_0 *a1, struct s_1442bb870_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
