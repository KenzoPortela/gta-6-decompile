#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146543190 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146543190_vtbl { FD_SLOTS_class_146543190 } __attribute__((packed));
_Static_assert(sizeof(struct class_146543190_vtbl) == 56, "");
#define FD_FIELDS_class_146543190 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146543190 { union { struct class_146543190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146543190 } __attribute__((packed));
_Static_assert(sizeof(struct class_146543190) == 16, "");

struct class_146543190;

extern const uint8_t g_146543190[];

struct class_146543190 *sub_143cecc80(void);

#ifdef __cplusplus
}
#endif
