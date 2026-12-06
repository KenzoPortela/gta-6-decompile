#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142891d00_32 s_140245e50_32
#define s_142891dc0_32 s_140014c20_0
#define s_142891dc0_33 s_140245e50_32
#define s_142891e30_32 s_140245e50_32
#define s_142891e30_33 s_140014c20_0
#define s_142891ef0_32 s_140245e50_32

#define FD_SLOTS_class_1462fa9e0 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf11;
struct class_1462fa9e0_vtbl { FD_SLOTS_class_1462fa9e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fa9e0_vtbl) == 96, "");
#define FD_FIELDS_class_1462fa9e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1462fa9e0 { union { struct class_1462fa9e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fa9e0 
#ifdef __cplusplus
struct class_1462fa9e0 * deleting_dtor(uint32_t a2); uint64_t vf2(); void dtor(); void vf1(); void vf3(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fa9e0) == 32, "");

struct class_1462fa9e0;
struct class_1462fbb40;
struct class_14659e650;

extern const uint8_t g_1462fa9e0[];
extern uint64_t g_14692e2d0;
extern uint64_t g_14692e2f8;

struct class_14659e650 *class_1462fbb40__vf8(void);
int8_t class_1462fa9e0__vf10(uint64_t a1, void *a2);
struct class_14659e650 *class_1462fa9e0__vf8(void);
struct class_1462fa9e0 *sub_142891fe0(void);
void sub_142892020(uint64_t a1, struct class_1462fa9e0 *a2);

#ifdef __cplusplus
}
#endif
