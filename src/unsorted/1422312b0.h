#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146194c10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146194c10_vtbl { FD_SLOTS_class_146194c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146194c10_vtbl) == 40, "");
#define FD_FIELDS_class_146194c10 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[24]; \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint8_t f0x40_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[40]; \
            uint64_t f0x38_64; \
        }; \
    };
struct class_146194c10 { union { struct class_146194c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146194c10 
#ifdef __cplusplus
struct class_146194c10 * ctor(); struct class_146194c10 * ctor_2(struct class_146194c10 *a2); struct class_146194c10 * ctor_3(uint64_t a2, uint32_t a3); struct class_146194c10 * deleting_dtor(uint32_t a2); void dtor(); void vf4(struct class_146194c10 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146194c10) == 65, "");

struct class_146194c10;

extern const uint8_t g_146194c10[];
extern uint8_t g_147453c18[];

void sub_1422312b0(struct class_146194c10 *a1);
void sub_1422312c0(void);

#ifdef __cplusplus
}
#endif
