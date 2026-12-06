#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14661e550 \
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
    fn_t vf10;
struct class_14661e550_vtbl { FD_SLOTS_class_14661e550 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661e550_vtbl) == 88, "");
#define FD_FIELDS_class_14661e550 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[11];
struct class_14661e550 { union { struct class_14661e550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661e550 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661e550) == 24, "");

struct class_14661e550;

extern const uint8_t g_14661e550[];

struct class_14661e550 *sub_1443eb990(void);
void sub_1443eb9d0(uint64_t a1, struct class_14661e550 *a2);

#ifdef __cplusplus
}
#endif
