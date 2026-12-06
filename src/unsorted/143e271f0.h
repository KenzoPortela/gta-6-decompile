#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655bc20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14655bc20_vtbl { FD_SLOTS_class_14655bc20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655bc20_vtbl) == 32, "");
#define FD_FIELDS_class_14655bc20 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_14655bc20 { union { struct class_14655bc20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655bc20 
#ifdef __cplusplus
struct class_14655bc20 * deleting_dtor(uint32_t a2); struct class_14655bc20 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655bc20) == 24, "");

struct class_14655bc20;

extern const uint8_t g_14655bc20[];

struct class_14655bc20 *sub_143e271f0(void);

#ifdef __cplusplus
}
#endif
