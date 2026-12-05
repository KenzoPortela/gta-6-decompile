#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445adf30_32 s_1407d4d30_32
#define s_1445ae280_32 s_1407d4d30_32
#define s_1445ae750_32 s_1407d4d30_32
#define s_1445ae970_0 s_1407d4d30_32
#define s_1445aeab0_0 s_1407d4d30_32
#define s_1445af120_0 s_1407d4d30_32
#define s_1445adf30_1 s_1445966a0_0
#define s_1445ae280_1 s_1445966a0_0
#define s_1445ae750_0 s_1445966a0_0
#define s_1445adf30_33 s_1445966a0_33
#define s_1445ae280_33 s_1445966a0_33
#define s_1445adf30_34 s_1400720b0_37
#define s_1445ae4a0_0 s_1401ca7b0_38

struct s_1445ae280_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[2];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445ae280_0) == 85, "");
struct s_1445ae4a0_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint64_t f0x4c_64;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445ae4a0_2) == 85, "");
struct s_1445ae970_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445ae970_1) == 32, "");
struct s_1445af120_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445af120_1) == 48, "");
#define s_1445af120_32 class_146568df0
#define s_1445adf30_0 class_1466350b0

struct class_146631240;
struct class_1466350b0;
struct s_1445966a0_0;
struct s_1445ae280_0;
struct s_1445966a0_0;
struct s_1401ca7b0_38;
struct s_1445ae4a0_2;
struct s_1445966a0_0;
struct s_1407d4d30_32;
struct s_1445ae970_1;
struct s_1407d4d30_32;
struct s_1407d4d30_32;
struct s_1445af120_1;

extern const uint8_t g_146637f40[];
extern const uint8_t g_146769608[];

void sub_1445adf30(struct class_1466350b0 *a1, struct s_1445adf30_1 *a2, uint32_t a3);
int8_t sub_1445ae280(struct s_1445ae280_0 *a1, struct s_1445ae280_1 *a2, uint32_t a3);
uint64_t sub_1445ae4a0(struct s_1445ae4a0_0 *a1, uint64_t a2, struct s_1445ae4a0_2 *a3);
void sub_1445ae750(struct s_1445ae750_0 *a1);
uint128_t sub_1445ae970(struct s_1445ae970_0 *a1, struct s_1445ae970_1 *a2);
int32_t sub_1445aeab0(struct s_1445aeab0_0 *a1, struct class_146631240 *a2);
void sub_1445af120(struct s_1445af120_0 *a1, struct s_1445af120_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
