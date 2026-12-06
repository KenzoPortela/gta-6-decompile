#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14639ac20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14639ac20_vtbl { FD_SLOTS_class_14639ac20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639ac20_vtbl) == 48, "");
#define FD_SLOTS_class_1463aa6f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463aa6f0_vtbl { FD_SLOTS_class_1463aa6f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa6f0_vtbl) == 32, "");
#define FD_FIELDS_class_14639ac20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14639ac20 { union { struct class_14639ac20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639ac20 
#ifdef __cplusplus
struct class_14639ac20 * ctor(struct class_1463aa6f0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639ac20) == 16, "");
#define FD_FIELDS_class_1463aa6f0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463aa6f0 { union { struct class_1463aa6f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aa6f0 
#ifdef __cplusplus
struct class_14639ac20 * vf1(); struct class_1463aa6f0 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa6f0) == 16, "");
#define s_142f1c4f0_1 class_1463aa6f0

struct class_14639ac20;
struct class_1463aa6f0;
struct class_14659e650;

extern const uint8_t g_14639ac20[];
extern const uint8_t g_1463aa6f0[];
extern uint64_t g_146a5fbe8;

struct class_1463aa6f0 *sub_142f1c430(void);
void sub_142f1c460(uint64_t a1, struct class_1463aa6f0 *a2);
struct class_14659e650 *class_1463aa6f0__vf3(void);

#ifdef __cplusplus
}
#endif
