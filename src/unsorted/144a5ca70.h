#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a5cd10_32 s_1400016d0_33
#define s_144a5cff0_0 s_140e988c0_35
#define s_144a5cff0_1 s_140e988c0_35
#define s_144a5caa0_0 s_1400aee10_36
#define s_144a5caa0_1 s_1400aee10_36
#define s_144a5cac0_32 s_142138f50_32
#define s_144a5cb70_32 s_142138f50_32
#define s_144a5cc00_32 s_142138f50_32
#define s_144a5cc90_0 s_1400095e0_32
#define s_144a5d160_0 s_1400095e0_32
#define s_145098110_0 s_141816a70_33

struct s_144a5cac0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a5cac0_1) == 16, "");
struct s_144a5cb70_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a5cb70_1) == 16, "");
struct s_144a5cc00_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a5cc00_1) == 16, "");
struct s_144a5cc90_1 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a5cc90_1) == 32, "");
struct s_144a5cdb0_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a5cdb0_3) == 32, "");

struct class_1466ccae0;
struct class_1466cdba0;
struct class_1466cdbb0;
struct s_1400aee10_36;
struct s_1400aee10_36;
struct s_144a5cac0_1;
struct s_144a5cb70_1;
struct s_144a5cc00_1;
struct s_1400095e0_32;
struct s_144a5cc90_1;
struct s_140e988c0_35;
struct s_140e988c0_35;
struct s_1400095e0_32;
struct s_141816a70_33;

int32_t sub_144a5caa0(struct s_144a5caa0_0 *a1, struct s_144a5caa0_1 *a2);
int8_t sub_144a5cac0(void *a1, struct s_144a5cac0_1 *a2);
void sub_144a5cb30(void *a1, uint128_t a2);
int32_t sub_144a5cb70(struct s_145098110_0 *a1, struct s_144a5cb70_1 *a2);
int32_t sub_144a5cc00(struct s_145098110_0 *a1, struct s_144a5cc00_1 *a2);
struct s_144a5cc90_1 *sub_144a5cc90(struct s_144a5cc90_0 *a1, struct s_144a5cc90_1 *a2);
void sub_144a5cdb0(void *a1, int64_t a2, uint64_t a3, struct class_1466cdbb0 *a4);
void sub_144a5cff0(struct s_144a5cff0_0 *a1, struct s_144a5cff0_1 *a2);
void *sub_144a5d160(struct s_144a5d160_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
