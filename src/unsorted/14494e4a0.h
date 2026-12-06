#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a1a10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a1a10_vtbl { FD_SLOTS_class_1466a1a10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1a10_vtbl) == 48, "");
#define FD_SLOTS_class_1466a1a40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a1a40_vtbl { FD_SLOTS_class_1466a1a40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1a40_vtbl) == 48, "");
#define FD_FIELDS_class_1466a1a10 \
    uint8_t _pad_0x8[56];
struct class_1466a1a10 { union { struct class_1466a1a10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1a10 
#ifdef __cplusplus
struct class_1466a1a10 * vf2(); struct class_1466a1a40 * vf1(uint16_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1a10) == 64, "");
#define FD_FIELDS_class_1466a1a40 \
    union { uint64_t f0x8_64; struct class_1466a1a10 *f0x8_p; }; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[6];
struct class_1466a1a40 { union { struct class_1466a1a40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1a40 
#ifdef __cplusplus
struct class_1466a1a40 * deleting_dtor(uint32_t a2); void vf4(struct s_14494e5a0_1 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1a40) == 24, "");

struct class_14659e650;
struct class_1466a1a10;
struct class_1466a1a40;

extern const uint8_t g_1466a1a10[];
extern const uint8_t g_1466a1a40[];
extern uint64_t g_146db4910;

struct class_1466a1a10 *sub_14494e4a0(void);
void sub_14494e4d0(uint64_t a1, struct class_1466a1a10 *a2);
struct class_14659e650 *class_1466a1a10__vf5(void);

#ifdef __cplusplus
}
#endif
