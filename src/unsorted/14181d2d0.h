#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14181d2e0_32 s_140a79160_32

#define FD_SLOTS_class_1463e4480 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e4480_vtbl { FD_SLOTS_class_1463e4480 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4480_vtbl) == 72, "");
#define FD_FIELDS_class_1463e4480 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[12]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[124]; \
    uint16_t f0xac_16; \
    uint8_t _pad_0xae[2]; \
    uint32_t f0xb0_32; \
    uint32_t f0xb4_32; \
    uint64_t f0xb8_64;  \
    uint32_t f0xc0_32; \
    uint32_t f0xc4_32; \
    uint64_t f0xc8_64; \
    uint8_t _pad_0xd0[24]; \
    uint64_t f0xe8_64; \
    uint64_t f0xf0_64;  \
    uint64_t f0xf8_64;  \
    uint64_t f0x100_64;
struct class_1463e4480 { union { struct class_1463e4480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4480 
#ifdef __cplusplus
struct class_1463e4480 * ctor(); struct class_1463e4480 * deleting_dtor(uint32_t a2); struct class_1463e44d0 * sub_14181d2e0(); uint64_t vf4(); uint64_t vf6(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4480) == 264, "");

struct class_1463e4480;
struct class_1463e44d0;

extern uint64_t g_14a922fa0;


#ifdef __cplusplus
}
#endif
