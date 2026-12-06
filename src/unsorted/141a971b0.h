#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a971b0_1 s_14001cf20_0
#define s_141a971b0_33 s_1400019e0_34
#define s_141a972d0_0 s_1401b6170_1

#define FD_SLOTS_class_1463fea00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463fea00_vtbl { FD_SLOTS_class_1463fea00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fea00_vtbl) == 72, "");
#define FD_FIELDS_class_1463fea00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1463fea00 { union { struct class_1463fea00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fea00 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463fea00 * ctor(struct class_1463fea00 *a2); struct class_1463fea00 * ctor_2(); struct class_1463fea00 * vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fea00) == 48, "");
#define s_141a972d0_1 class_1463fea00
#define s_141a971b0_32 class_146628a10

struct class_1463fea00;
struct s_14001cf20_0;
struct s_1401b6170_1;

extern uint64_t g_14875e2d8;

struct s_141a972d0_0 *sub_141a972d0(struct s_141a972d0_0 *a1, struct class_1463fea00 *a2);

#ifdef __cplusplus
}
#endif
