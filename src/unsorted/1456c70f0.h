#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456c7140_0 s_1400016d0_33
#define s_1456c7270_1 s_1400016d0_33
#define s_1456c7380_1 s_1400016d0_33
#define s_1456c74a0_0 s_1400016d0_33
#define s_1456c74a0_1 s_1400016d0_33
#define s_1456c74a0_32 s_14000e2a0_36
#define s_1456c7270_32 s_14051e400_32
#define s_1456c70f0_1 s_14051fcb0_1
#define s_1456c7270_33 s_1430ef680_36
#define s_1456c70f0_32 s_140001440_32
#define s_1456c7140_32 s_1400019e0_34
#define s_1456c74a0_34 s_140077fc0_33
#define s_1456c74a0_35 s_140088aa0_34
#define s_1456c74a0_36 s_140077fc0_33
#define s_1456c74a0_37 s_140050480_35
#define s_1456c74a0_38 s_140050480_35
#define s_1456c74a0_39 s_140077fc0_33

struct s_1456c72f0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[66];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c72f0_0) == 99, "");
struct s_1456c72f0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[111];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c72f0_32) == 120, "");
struct s_1456c74a0_33 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[675];
    uint32_t f0x2b0_32;
    uint8_t f0x2b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c74a0_33) == 693, "");
#define s_1456c7270_0 class_1463cc6e0
#define s_1456c7140_33 class_14662c390

struct s_14051fcb0_1;
struct s_1400016d0_33;
#define s_1456c7270_0 class_1463cc6e0
struct class_1463cc6e0;
struct s_1400016d0_33;
struct s_1456c72f0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1456c70f0(void *a1, struct s_1456c70f0_1 *a2);
uint64_t sub_1456c7140(struct s_1456c7140_0 *a1, float a2, uint32_t a3);
void sub_1456c7270(struct s_1456c7270_0 *a1, struct s_1456c7270_1 *a2);
void sub_1456c72f0(struct s_1456c72f0_0 *a1, uint32_t a2);
__regs_t sub_1456c7380(struct s_1456c74a0_1 *a1, struct s_1456c7380_1 *a2, uint8_t a3);
int32_t sub_1456c74a0(struct s_1456c74a0_0 *a1, struct s_1456c74a0_1 *a2, float a3, uint8_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
