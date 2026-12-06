#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b68f0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463b68f0_vtbl { FD_SLOTS_class_1463b68f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b68f0_vtbl) == 16, "");
#define FD_FIELDS_class_1463b68f0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[108]; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[4];
struct class_1463b68f0 { union { struct class_1463b68f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b68f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b68f0) == 128, "");

struct class_1463b68f0;

extern const uint8_t g_1463b68f0[];

struct class_1463b68f0 *sub_142fce640(void);
void sub_142fce6a0(uint64_t a1, struct class_1463b68f0 *a2);

#ifdef __cplusplus
}
#endif
