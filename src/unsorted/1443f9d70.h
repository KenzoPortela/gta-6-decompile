#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146618370 \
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
struct class_146618370_vtbl { FD_SLOTS_class_146618370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146618370_vtbl) == 88, "");
#define FD_FIELDS_class_146618370 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146618370 { union { struct class_146618370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146618370 
#ifdef __cplusplus
int8_t vf4(struct s_1443f9de0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146618370) == 24, "");

struct class_146618370;

extern const uint8_t g_146618370[];

struct class_146618370 *sub_1443f9d70(void);

#ifdef __cplusplus
}
#endif
