#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461abe30 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11__purecall; \
    fn_t vf12;
struct class_1461abe30_vtbl { FD_SLOTS_class_1461abe30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461abe30_vtbl) == 104, "");
#define FD_FIELDS_class_1461abe30 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t f0x2c_8;
struct class_1461abe30 { union { struct class_1461abe30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461abe30 
#ifdef __cplusplus
struct class_1461abe30 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461abe30) == 45, "");

struct class_1461ac030;

extern const uint8_t g_1461abf28[];
extern const uint8_t g_1461abf38[];
extern const uint8_t g_1461ac030[];

struct class_1461ac030 *sub_1417887b0(void);

#ifdef __cplusplus
}
#endif
