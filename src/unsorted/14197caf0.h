#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463470c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463470c0_vtbl { FD_SLOTS_class_1463470c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463470c0_vtbl) == 16, "");
#define FD_FIELDS_class_1463470c0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[44]; \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[16]; \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[2]; \
    uint16_t f0x6a_16; \
    uint8_t _pad_0x6c[4]; \
    uint64_t f0x70_64; \
    uint8_t _pad_0x78[8];
struct class_1463470c0 { union { struct class_1463470c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463470c0 
#ifdef __cplusplus
struct class_1463470c0 * ctor(); struct class_1463470c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463470c0) == 128, "");

struct class_1463470c0;

extern const uint8_t g_1463470c0[];

struct class_1463470c0 *sub_14197caf0(void);

#ifdef __cplusplus
}
#endif
