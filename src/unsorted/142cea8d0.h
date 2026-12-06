#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146358060 \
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
struct class_146358060_vtbl { FD_SLOTS_class_146358060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146358060_vtbl) == 88, "");
#define FD_FIELDS_class_146358060 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_146358060 { union { struct class_146358060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146358060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146358060) == 16, "");

struct class_146358060;

extern const uint8_t g_146358060[];

struct class_146358060 *sub_142cea8d0(void);

#ifdef __cplusplus
}
#endif
