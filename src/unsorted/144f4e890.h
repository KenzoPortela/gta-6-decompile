#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f4f0a0_0 s_1400016d0_33
#define s_144f4e890_1 s_1400bdce0_32
#define s_144f4e890_32 s_1400be110_32
#define s_144f4f1b0_1 s_1400be110_32
#define s_144f4ed10_0 s_1439df950_0
#define s_144f4f1b0_0 s_1439df950_0
#define s_144f4e890_34 s_143518d00_32
#define s_144f4f180_0 s_1401774e0_33
#define s_144f4f180_1 s_140007210_32
#define s_144f4f1b0_32 s_140088aa0_34
#define s_141123210_1 s_1400016d0_33

struct s_144f4e890_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4e890_33) == 16, "");
struct s_144f4ed50_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4ed50_0) == 144, "");
struct s_144f4ed50_32 {
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[48];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4ed50_32) == 132, "");
struct s_144f4eee0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[132];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4eee0_0) == 144, "");
struct s_144f4eee0_32 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[284];
    uint64_t f0x170_64;
    uint16_t f0x178_16;
    uint8_t _pad_0x17a[14];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4eee0_32) == 400, "");
struct s_144f4f1b0_33 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[32];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4f1b0_33) == 172, "");

struct class_146563cf0;
struct s_1400016d0_33;
struct s_1400bdce0_32;
struct s_1439df950_0;
struct s_144f4ed50_0;
struct s_144f4eee0_0;
struct s_1400016d0_33;
struct s_1401774e0_33;
struct s_140007210_32;
struct s_1439df950_0;
struct s_1400be110_32;

void sub_144f4ec40(struct s_144f4ed10_0 *a1, struct s_144f4f1b0_1 *a2, struct s_141123210_1 *a3, uint128_t a4, uint32_t a5, uint32_t a6);
void sub_144f4ed10(struct s_144f4ed10_0 *a1);
float sub_144f4ed50(struct s_144f4ed50_0 *a1, uint8_t a2);
float sub_144f4edf0(void *a1, uint8_t a2);
int8_t sub_144f4eea0(void *a1, uint8_t a2);
int8_t sub_144f4eec0(void *a1, uint8_t a2);
uint128_t sub_144f4eee0(struct s_144f4eee0_0 *a1, void *a2);
void sub_144f4f0a0(struct s_144f4f0a0_0 *a1, void *a2);
void sub_144f4f180(struct s_144f4f180_0 *a1, struct s_144f4f180_1 *a2);
void sub_144f4f1b0(struct s_144f4f1b0_0 *a1, struct s_144f4f1b0_1 *a2, struct s_141123210_1 *a3, uint128_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
