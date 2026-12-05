#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141635fb0_32 s_14003d350_38

#define FD_SLOTS_class_146476450 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146476450_vtbl { FD_SLOTS_class_146476450 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476450_vtbl) == 72, "");
#define FD_SLOTS_class_1464764a0 FD_SLOTS_class_146476450
struct class_1464764a0_vtbl { FD_SLOTS_class_1464764a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464764a0_vtbl) == 72, "");
#define FD_FIELDS_class_146476450 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146476450 { union { struct class_146476450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476450 
#ifdef __cplusplus
struct class_146476450 * ctor(); uint64_t vf1(struct s_143612760_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476450) == 24, "");
#define FD_FIELDS_class_1464764a0 FD_FIELDS_class_146476450 \
    uint8_t _pad_0x18[16]; \
    uint64_t f0x28_64;
struct class_1464764a0 { union { struct class_1464764a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464764a0 
#ifdef __cplusplus
struct class_1464764a0 * ctor(); uint64_t vf1(struct s_141635fb0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464764a0) == 48, "");
struct s_141635fb0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635fb0_1) == 24, "");
#define s_141635fb0_33 class_146628a10

struct class_146476450;
struct class_1464764a0;
struct class_1464766d0;
struct class_146476740;
struct s_141635fb0_1;

extern const uint8_t g_1464766d0[];
extern const uint8_t g_146476740[];


#ifdef __cplusplus
}
#endif
