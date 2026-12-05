#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ed4df0_32 s_140003fc0_36
#define s_143ed4df0_33 s_140003fc0_36

#define FD_SLOTS_class_14655e420 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14655e420_vtbl { FD_SLOTS_class_14655e420 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655e420_vtbl) == 40, "");
#define FD_FIELDS_class_14655e420 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[56]; \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[32]; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[120]; \
            uint64_t f0x80_64; \
        }; \
    };
struct class_14655e420 { union { struct class_14655e420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655e420 
#ifdef __cplusplus
struct class_14655e420 * ctor(); struct class_14655e420 * deleting_dtor(uint32_t a2); void dtor(); void vf4(struct class_14655e420 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655e420) == 144, "");

struct class_14655e420;

extern const uint8_t g_14655e420[];
extern uint8_t g_1498fa690[];

void sub_143ed4af0(struct class_14655e420 *a1);
void sub_143ed4b00(void);

#ifdef __cplusplus
}
#endif
