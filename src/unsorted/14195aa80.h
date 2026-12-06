#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461caa00 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_1461caa00_vtbl { FD_SLOTS_class_1461caa00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461caa00_vtbl) == 24, "");
#define FD_SLOTS_class_1461cddd0 FD_SLOTS_class_1461caa00
struct class_1461cddd0_vtbl { FD_SLOTS_class_1461cddd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cddd0_vtbl) == 24, "");
#define FD_FIELDS_class_1461caa00 \
    uint64_t f0x8_64;
struct class_1461caa00 { union { struct class_1461caa00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461caa00 
#ifdef __cplusplus
struct class_1461caa00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461caa00) == 16, "");
#define FD_FIELDS_class_1461cddd0 FD_FIELDS_class_1461caa00 \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_1461cddd0 { union { struct class_1461cddd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cddd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cddd0) == 32, "");

struct class_1461cddd0;

extern const uint8_t g_1461cddd0[];

struct class_1461cddd0 *sub_14195aa80(void);

#ifdef __cplusplus
}
#endif
