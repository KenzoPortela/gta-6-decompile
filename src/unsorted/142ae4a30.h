#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632ca70 \
    fn_t vf0; \
    fn_t vf1;
struct class_14632ca70_vtbl { FD_SLOTS_class_14632ca70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632ca70_vtbl) == 16, "");
#define FD_FIELDS_class_14632ca70 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14632ca70 { union { struct class_14632ca70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632ca70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632ca70) == 24, "");

struct class_14632ca70;

extern const uint8_t g_14632ca70[];

struct class_14632ca70 *sub_142ae4a30(void);
void sub_142ae4a60(uint64_t a1, struct class_14632ca70 *a2);

#ifdef __cplusplus
}
#endif
