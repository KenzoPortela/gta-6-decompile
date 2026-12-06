#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14441c4f0_32 s_140001550_32
#define s_14441c4f0_33 s_140003a10_33
#define s_14441c4f0_34 s_140003fc0_33

#define FD_SLOTS_class_146609110 \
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
struct class_146609110_vtbl { FD_SLOTS_class_146609110 } __attribute__((packed));
_Static_assert(sizeof(struct class_146609110_vtbl) == 88, "");
#define FD_FIELDS_class_146609110 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t f0x15_8; \
    uint8_t f0x16_8; \
    uint8_t _pad_0x17[1]; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t f0x1e_8; \
    uint8_t _pad_0x1f[1];
struct class_146609110 { union { struct class_146609110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146609110 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146609110) == 32, "");

struct class_146609110;

extern const uint8_t g_146609110[];

struct class_146609110 *sub_14441c4f0(void);

#ifdef __cplusplus
}
#endif
