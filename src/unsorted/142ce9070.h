#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146359440 \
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
    fn_t vf10; \
    fn_t vf11;
struct class_146359440_vtbl { FD_SLOTS_class_146359440 } __attribute__((packed));
_Static_assert(sizeof(struct class_146359440_vtbl) == 96, "");
#define FD_FIELDS_class_146359440 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint16_t f0x14_16; \
    uint8_t _pad_0x16[10];
struct class_146359440 { union { struct class_146359440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146359440 
#ifdef __cplusplus
int8_t vf11(struct s_14004dc20_0 *a2, struct s_140001440_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146359440) == 32, "");

struct class_146359440;

extern const uint8_t g_146359440[];

struct class_146359440 *sub_142ce9070(void);

#ifdef __cplusplus
}
#endif
