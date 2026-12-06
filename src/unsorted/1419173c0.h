#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619db60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14619db60_vtbl { FD_SLOTS_class_14619db60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619db60_vtbl) == 56, "");
#define FD_FIELDS_class_14619db60 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_14619db60 { union { struct class_14619db60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619db60 
#ifdef __cplusplus
struct class_14619db60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619db60) == 16, "");

struct class_14619db60;

extern const uint8_t g_14619db60[];
extern uint32_t g_1474f7568;

struct class_14619db60 *sub_1419173c0(void);

#ifdef __cplusplus
}
#endif
