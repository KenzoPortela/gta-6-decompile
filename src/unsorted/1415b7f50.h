#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415b7f50_33 s_14001b020_1
#define s_1415b7f50_34 s_1403e0260_0
#define s_1415b8080_0 s_14004cb50_0
#define s_1415b80e0_32 s_14000b830_32
#define s_1415b8110_33 s_14004cba0_33
#define s_1415b8110_34 s_14001b020_1

#define FD_SLOTS_class_146528f30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146528f30_vtbl { FD_SLOTS_class_146528f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528f30_vtbl) == 32, "");
#define FD_FIELDS_class_146528f30 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[136]; \
    uint64_t f0xb0_64; \
    uint8_t f0xb8_8;
struct class_146528f30 { union { struct class_146528f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528f30 
#ifdef __cplusplus
struct class_146528f30 * ctor(); struct class_146528f30 * vf0(uint32_t a2); uint64_t sub_1415b80e0(); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528f30) == 185, "");
struct s_1415b8110_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8110_0) == 16, "");
struct s_1415b8110_32 {
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8110_32) == 728, "");
struct s_1415b81c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b81c0_32) == 32, "");
#define s_1415b8080_2 class_146528f30
#define s_1415b80e0_0 class_146528f30
#define s_1415b7f50_32 class_146628a10

struct class_146528f30;
struct s_14004cb50_0;
#define s_1415b8080_2 class_146528f30
struct class_146528f30;
struct s_1415b8110_0;

extern const uint8_t g_146528f30[];
extern uint64_t g_1492516a8;

uint64_t sub_1415b7f50(void *a1, uint64_t a2, uint32_t a3, struct class_146528f30 *a4);
uint64_t sub_1415b8080(struct s_1415b8080_0 *a1, uint64_t a2, struct s_1415b8080_2 *a3);
void sub_1415b8110(struct s_1415b8110_0 *a1, uint64_t a2);
uint64_t sub_1415b81c0(uint64_t a1);

#ifdef __cplusplus
}
#endif
