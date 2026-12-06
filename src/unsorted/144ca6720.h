#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671d700 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14671d700_vtbl { FD_SLOTS_class_14671d700 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d700_vtbl) == 48, "");
#define FD_SLOTS_class_14671ce90 FD_SLOTS_class_14671d700
struct class_14671ce90_vtbl { FD_SLOTS_class_14671ce90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ce90_vtbl) == 48, "");
#define FD_FIELDS_class_14671d700 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_14671d700 { union { struct class_14671d700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d700 
#ifdef __cplusplus
struct class_14671d700 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d700) == 24, "");
#define FD_FIELDS_class_14671ce90 FD_FIELDS_class_14671d700 \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7]; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_14671ce90 { union { struct class_14671ce90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ce90 
#ifdef __cplusplus
struct class_14671ce90 * ctor(); struct class_14671ce90 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ce90) == 56, "");

struct class_14659e650;
struct class_14671ce90;
struct class_14671cec0;
struct class_14671d700;

extern const uint8_t g_14671ce90[];
extern const uint8_t g_14671d700[];
extern uint64_t g_146de9460;

void *class_14671cec0__vf4(uint64_t a1, void *a2);
struct class_14659e650 *class_14671cec0__vf5(void);
struct class_14659e650 *class_14671d700__vf5(void);
struct class_14671ce90 *sub_144ca6870(void);
void sub_144ca68a0(uint64_t a1, struct class_14671ce90 *a2);
void *class_14671ce90__vf4(uint64_t a1, void *a2);
struct class_14659e650 *class_14671ce90__vf5(void);

#ifdef __cplusplus
}
#endif
