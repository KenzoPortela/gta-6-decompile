#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146618550 \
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
struct class_146618550_vtbl { FD_SLOTS_class_146618550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146618550_vtbl) == 88, "");
#define FD_FIELDS_class_146618550 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_146618550 { union { struct class_146618550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146618550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146618550) == 16, "");

struct class_146618550;

extern const uint8_t g_146618550[];

struct class_146618550 *sub_1443f9a10(void);

#ifdef __cplusplus
}
#endif
