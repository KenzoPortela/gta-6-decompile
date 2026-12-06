#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146615050 \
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
struct class_146615050_vtbl { FD_SLOTS_class_146615050 } __attribute__((packed));
_Static_assert(sizeof(struct class_146615050_vtbl) == 88, "");
#define FD_FIELDS_class_146615050 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t _pad_0x1c[4];
struct class_146615050 { union { struct class_146615050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146615050 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146615050) == 32, "");

struct class_146615050;

extern const uint8_t g_146615050[];

struct class_146615050 *sub_144401f80(void);
void sub_144401fc0(uint64_t a1, struct class_146615050 *a2);

#ifdef __cplusplus
}
#endif
