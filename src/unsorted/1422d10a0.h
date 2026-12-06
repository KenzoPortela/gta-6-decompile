#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a6510 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1461a6510_vtbl { FD_SLOTS_class_1461a6510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6510_vtbl) == 80, "");
#define FD_FIELDS_class_1461a6510 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461a6510 { union { struct class_1461a6510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a6510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6510) == 16, "");

struct class_1461a6510;

extern const uint8_t g_1461a6510[];

struct class_1461a6510 *sub_1422d10a0(void);
void sub_1422d10d0(uint64_t a1, struct class_1461a6510 *a2);

#ifdef __cplusplus
}
#endif
