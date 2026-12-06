#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146621df0 \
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
struct class_146621df0_vtbl { FD_SLOTS_class_146621df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146621df0_vtbl) == 88, "");
#define FD_FIELDS_class_146621df0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[7]; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_146621df0 { union { struct class_146621df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146621df0 
#ifdef __cplusplus
int32_t vf4(struct s_1400b6b50_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146621df0) == 32, "");

struct class_146621df0;

extern const uint8_t g_146621df0[];

struct class_146621df0 *sub_1443e4870(void);
void sub_1443e48b0(uint64_t a1, struct class_146621df0 *a2);

#ifdef __cplusplus
}
#endif
