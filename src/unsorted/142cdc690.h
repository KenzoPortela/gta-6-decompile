#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14635d300 \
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
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_14635d300_vtbl { FD_SLOTS_class_14635d300 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635d300_vtbl) == 168, "");
#define FD_FIELDS_class_14635d300 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[1]; \
    uint8_t f0xd_8; \
    uint8_t _pad_0xe[2];
struct class_14635d300 { union { struct class_14635d300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635d300 
#ifdef __cplusplus
uint64_t vf19(struct s_14055b390_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635d300) == 16, "");

struct class_14635d300;

extern const uint8_t g_14635d300[];

struct class_14635d300 *sub_142cdc690(void);
void sub_142cdc6c0(uint64_t a1, struct class_14635d300 *a2);

#ifdef __cplusplus
}
#endif
