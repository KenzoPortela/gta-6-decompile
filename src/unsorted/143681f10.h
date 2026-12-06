#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464845e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1464845e0_vtbl { FD_SLOTS_class_1464845e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464845e0_vtbl) == 40, "");
#define FD_FIELDS_class_1464845e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1464845e0 { union { struct class_1464845e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464845e0 
#ifdef __cplusplus
struct class_1464845e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464845e0) == 32, "");

struct class_1464845e0;
struct class_14659e650;

extern const uint8_t g_1464845e0[];
extern uint64_t g_146b73320;

struct class_1464845e0 *sub_143681f10(void);
void sub_143681f50(uint64_t a1, struct class_1464845e0 *a2);
int8_t class_1464845e0__vf1(uint64_t a1, uint32_t a2);
void *class_1464845e0__vf2(uint64_t a1, void *a2);
void *sub_143681fd0(uint64_t a1, void *a2);
struct class_14659e650 *class_1464845e0__vf4(void);

#ifdef __cplusplus
}
#endif
