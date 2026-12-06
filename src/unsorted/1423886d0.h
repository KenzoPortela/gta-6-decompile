#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461c4cf0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14;
struct class_1461c4cf0_vtbl { FD_SLOTS_class_1461c4cf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c4cf0_vtbl) == 120, "");
#define FD_SLOTS_class_1461cc460 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1461cc460_vtbl { FD_SLOTS_class_1461cc460 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc460_vtbl) == 96, "");
#define FD_FIELDS_class_1461c4cf0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint16_t f0x20_16; \
    uint8_t _pad_0x22[6];
struct class_1461c4cf0 { union { struct class_1461c4cf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c4cf0 
#ifdef __cplusplus
struct class_1461c4cf0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c4cf0) == 40, "");
#define FD_FIELDS_class_1461cc460 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64; \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[7];
struct class_1461cc460 { union { struct class_1461cc460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc460 
#ifdef __cplusplus
void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc460) == 64, "");

struct class_1461cc460;

extern const uint8_t g_1461cc460[];

struct class_1461cc460 *sub_1423886d0(void);
void sub_142388720(uint64_t a1, struct class_1461cc460 *a2);

#ifdef __cplusplus
}
#endif
