#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14661ff90 \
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
struct class_14661ff90_vtbl { FD_SLOTS_class_14661ff90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661ff90_vtbl) == 96, "");
#define FD_FIELDS_class_14661ff90 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[19]; \
    uint64_t f0x20_64; \
    uint16_t f0x28_16; \
    uint8_t _pad_0x2a[6]; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7];
struct class_14661ff90 { union { struct class_14661ff90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661ff90 
#ifdef __cplusplus
int32_t vf11(struct s_140216e60_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661ff90) == 56, "");

struct class_14661ff90;

extern const uint8_t g_14661ff90[];

struct class_14661ff90 *sub_1443e7f60(void);

#ifdef __cplusplus
}
#endif
