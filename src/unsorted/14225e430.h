#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146197db0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146197db0_vtbl { FD_SLOTS_class_146197db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146197db0_vtbl) == 64, "");
#define FD_FIELDS_class_146197db0
struct class_146197db0 { union { struct class_146197db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146197db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146197db0) == 8, "");
struct s_14225e430_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[332];
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
    uint8_t _pad_0x178[288];
    uint8_t f0x298_8;
    uint8_t f0x299_8;
    uint8_t f0x29a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225e430_0) == 667, "");

struct s_14225e430_0;

extern const uint8_t g_146197db0[];

uint64_t sub_14225e430(struct s_14225e430_0 *a1);

#ifdef __cplusplus
}
#endif
