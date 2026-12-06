#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146609530 \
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
struct class_146609530_vtbl { FD_SLOTS_class_146609530 } __attribute__((packed));
_Static_assert(sizeof(struct class_146609530_vtbl) == 88, "");
#define FD_FIELDS_class_146609530 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146609530 { union { struct class_146609530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146609530 
#ifdef __cplusplus
uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146609530) == 32, "");

struct class_146609530;

extern const uint8_t g_146609530[];

struct class_146609530 *sub_14441bcc0(void);
void sub_14441bd00(uint64_t a1, struct class_146609530 *a2);

#ifdef __cplusplus
}
#endif
