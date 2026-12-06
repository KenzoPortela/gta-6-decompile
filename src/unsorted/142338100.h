#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461be2a0 \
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
    fn_t vf19;
struct class_1461be2a0_vtbl { FD_SLOTS_class_1461be2a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461be2a0_vtbl) == 160, "");
#define FD_FIELDS_class_1461be2a0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[32]; \
    uint64_t f0x50_64;
struct class_1461be2a0 { union { struct class_1461be2a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461be2a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461be2a0) == 88, "");

struct class_1461be2a0;

extern const uint8_t g_1461be2a0[];
extern const uint8_t g_1461be340[];
extern const uint8_t g_1461be350[];
extern const uint8_t g_1461be360[];
extern const uint8_t g_1461be370[];
extern const uint8_t g_1461be380[];

struct class_1461be2a0 *sub_142338100(void);
void sub_142338180(uint64_t a1, struct class_1461be2a0 *a2);

#ifdef __cplusplus
}
#endif
