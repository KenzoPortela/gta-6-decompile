#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461be1b0 \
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
struct class_1461be1b0_vtbl { FD_SLOTS_class_1461be1b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461be1b0_vtbl) == 160, "");
#define FD_FIELDS_class_1461be1b0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[32]; \
    uint64_t f0x50_64;  \
    uint8_t f0x58_8; \
    uint8_t _pad_0x59[7];
struct class_1461be1b0 { union { struct class_1461be1b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461be1b0 
#ifdef __cplusplus
struct class_1461be1b0 * ctor(); struct class_1461be1b0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461be1b0) == 96, "");

struct class_1461be1b0;

extern const uint8_t g_1461be1b0[];
extern const uint8_t g_1461be250[];
extern const uint8_t g_1461be260[];
extern const uint8_t g_1461be270[];
extern const uint8_t g_1461be280[];
extern const uint8_t g_1461be290[];

struct class_1461be1b0 *sub_142338360(void);
void sub_142338390(uint64_t a1, struct class_1461be1b0 *a2);

#ifdef __cplusplus
}
#endif
