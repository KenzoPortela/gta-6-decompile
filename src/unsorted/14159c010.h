#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14408f020_0 s_1400525e0_35
#define s_1440ab850_0 s_1400525e0_35

#define FD_SLOTS_class_1465e7da0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465e7da0_vtbl { FD_SLOTS_class_1465e7da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7da0_vtbl) == 40, "");
#define FD_FIELDS_class_1465e7da0 \
    uint8_t f0x8_8;
struct class_1465e7da0 { union { struct class_1465e7da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7da0 
#ifdef __cplusplus
struct class_1465e7da0 * ctor(); uint64_t vf3(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7da0) == 9, "");
struct s_14159c3a0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c3a0_0) == 56, "");

struct class_1465e7da0;
struct class_1465e7dd0;
struct class_1465e7e30;
struct class_1465e7f00;
struct class_1465eaa20;
struct s_14159c3a0_0;
struct s_1400525e0_35;
struct s_1400525e0_35;

uint64_t sub_14159c0b0(struct s_1440ab850_0 *a1, uint8_t a2);
uint64_t sub_14159c120(struct s_1440ab850_0 *a1, uint32_t a2);
void sub_14159c200(struct s_1440ab850_0 *a1, void *a2);
void sub_14159c250(struct s_1440ab850_0 *a1, uint32_t a2);
uint64_t sub_14159c2c0(struct s_1440ab850_0 *a1, uint32_t a2);
uint64_t sub_14159c330(struct s_1440ab850_0 *a1, uint8_t a2);
uint64_t class_1465e78a0__vf1_off1(struct s_14159c3a0_0 *a1, struct s_14408f020_0 *a2);

#ifdef __cplusplus
}
#endif
