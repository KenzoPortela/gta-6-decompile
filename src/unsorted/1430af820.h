#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430af9f0_1 s_1400016d0_33
#define s_1430afc00_1 s_1400016d0_33
#define s_1430af9f0_3 s_140341340_1
#define s_1430af840_35 s_1403c7870_36
#define s_1430af840_0 s_141667fe0_0
#define s_1430af9f0_0 s_141667fe0_0
#define s_1430afd90_0 s_141849f50_35
#define s_1430af840_34 s_141849f50_36
#define s_1430af840_2 s_141aec590_33
#define s_1430af840_32 s_14003eee0_32
#define s_1430af9f0_32 s_140082520_32

struct s_1430af840_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430af840_33) == 48, "");
struct s_1430af9f0_2 {
    uint8_t _pad_0x0[7688];
    union { uint32_t f0x1e08_32; float f0x1e08_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430af9f0_2) == 7692, "");
struct s_1430afc00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1080];
            uint64_t f0x438_64;
            uint32_t f0x440_32;
            uint32_t f0x444_32;
            uint8_t _pad_0x448[176];
            uint64_t f0x4f8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1088];
            uint64_t f0x440_64;
            uint8_t _pad1_0x448[181];
            uint8_t f0x4fd_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430afc00_0) == 1280, "");
#define s_1430af820_0 class_1463c9130

struct class_1463c9130;
struct s_141aec590_33;
struct s_1400016d0_33;
struct s_1430af9f0_2;
struct s_140341340_1;
struct s_1400016d0_33;
struct s_141849f50_35;

void sub_1430af820(struct class_1463c9130 *a1);
void sub_1430af840(struct class_1463c9130 *a1, struct s_1430af9f0_1 *a2, struct s_1430af840_2 *a3);
uint64_t sub_1430af9f0(struct class_1463c9130 *a1, struct s_1430af9f0_1 *a2, struct s_1430af9f0_2 *a3, struct s_1430af9f0_3 *a4);
void sub_1430afc00(struct class_1463c9130 *a1, struct s_1430afc00_1 *a2, void *a3);
void sub_1430afd90(struct s_1430afd90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
