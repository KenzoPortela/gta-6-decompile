#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14150bc70_2 s_1401506a0_32
#define s_14150bc70_32 s_140040480_32

#define FD_SLOTS_class_14659d720 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_14659d720_vtbl { FD_SLOTS_class_14659d720 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d720_vtbl) == 64, "");
#define FD_FIELDS_class_14659d720 \
    uint64_t f0x8_64;  \
    uint16_t f0x10_16; \
    uint16_t f0x12_16;
struct class_14659d720 { union { struct class_14659d720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d720 
#ifdef __cplusplus
struct class_14659d720 * vf0(uint32_t a2); uint64_t vf3(struct s_14150bd40_1 *a2, struct s_1401506a0_32 *a3); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d720) == 20, "");
struct s_14150bd40_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150bd40_0) == 60, "");
struct s_14150bd40_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint64_t f0x4c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150bd40_1) == 84, "");

struct class_14659d720;
struct s_1401506a0_32;
struct s_14150bd40_0;
struct s_14150bd40_1;

uint64_t sub_14150bd40(struct s_14150bd40_0 *a1, struct s_14150bd40_1 *a2);

#ifdef __cplusplus
}
#endif
