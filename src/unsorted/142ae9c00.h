#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632bbb0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14632bbb0_vtbl { FD_SLOTS_class_14632bbb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632bbb0_vtbl) == 48, "");
#define FD_FIELDS_class_14632bbb0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[336]; \
    uint32_t f0x168_32; \
    uint32_t f0x16c_32; \
    uint64_t f0x170_64; \
    uint8_t _pad_0x178[16]; \
    uint32_t f0x188_32; \
    uint32_t f0x18c_32; \
    uint64_t f0x190_64; \
    uint64_t f0x198_64; \
    uint8_t _pad_0x1a0[16]; \
    uint16_t f0x1b0_16; \
    uint8_t _pad_0x1b2[130]; \
    uint16_t f0x234_16; \
    uint8_t _pad_0x236[514]; \
    uint16_t f0x438_16; \
    uint8_t _pad_0x43a[54];
struct class_14632bbb0 { union { struct class_14632bbb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632bbb0 
#ifdef __cplusplus
struct class_14632bbb0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632bbb0) == 1136, "");

struct class_14632bbb0;

extern const uint8_t g_14632bbb0[];

struct class_14632bbb0 *sub_142ae9c00(void);
void sub_142ae9c40(uint64_t a1, struct class_14632bbb0 *a2);

#ifdef __cplusplus
}
#endif
