#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145944820_1 s_1412d3a70_1

#define FD_SLOTS_class_14659d310 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659d310_vtbl { FD_SLOTS_class_14659d310 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d310_vtbl) == 32, "");
#define FD_FIELDS_class_14659d310 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32;
struct class_14659d310 { union { struct class_14659d310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d310 
#ifdef __cplusplus
struct class_14659d310 * ctor(); struct class_14659d310 * vf0(uint32_t a2); void ctor_2(); void vf3(struct s_1412d3a70_1 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d310) == 36, "");
struct s_145944820_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145944820_32) == 16, "");
struct s_145944820_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145944820_33) == 16, "");
struct s_145944a20_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145944a20_0) == 34, "");
struct s_145944a20_1 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t _pad_0x46[2];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145944a20_1) == 90, "");

struct class_14659d310;
struct class_14659e650;
struct s_1412d3a70_1;
struct s_145944a20_0;
struct s_145944a20_1;

extern uint64_t g_146c72de0;

struct class_14659e650 *class_14655c3b0__vf1(void);
uint64_t sub_1459449c0(struct s_145944a20_0 *a1, struct s_145944a20_1 *a2);
void *sub_1459449d0(void *a1);
void sub_145944a00(void *a1);
uint64_t sub_145944a20(struct s_145944a20_0 *a1, struct s_145944a20_1 *a2);

#ifdef __cplusplus
}
#endif
