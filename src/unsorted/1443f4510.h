#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14661aa70 \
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
struct class_14661aa70_vtbl { FD_SLOTS_class_14661aa70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661aa70_vtbl) == 88, "");
#define FD_FIELDS_class_14661aa70 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[19];
struct class_14661aa70 { union { struct class_14661aa70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661aa70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661aa70) == 32, "");

struct class_14661aa70;

extern const uint8_t g_14661aa70[];

struct class_14661aa70 *sub_1443f4510(void);
void sub_1443f4550(uint64_t a1, struct class_14661aa70 *a2);

#ifdef __cplusplus
}
#endif
