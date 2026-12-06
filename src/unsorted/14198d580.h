#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146393330 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146393330_vtbl { FD_SLOTS_class_146393330 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393330_vtbl) == 48, "");
#define FD_FIELDS_class_146393330 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146393330 { union { struct class_146393330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146393330 
#ifdef __cplusplus
struct class_146393330 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146393330) == 16, "");

struct class_146393330;

extern const uint8_t g_146393330[];

struct class_146393330 *sub_14198d580(void);

#ifdef __cplusplus
}
#endif
