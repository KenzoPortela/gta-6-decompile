#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141adc520_0 s_141679b70_0
#define s_141adc520_32 s_14007bb30_1

#define FD_SLOTS_class_14632da10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14632da10_vtbl { FD_SLOTS_class_14632da10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632da10_vtbl) == 24, "");
#define FD_FIELDS_class_14632da10 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_14632da10 { union { struct class_14632da10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632da10 
#ifdef __cplusplus
struct class_14632da10 * deleting_dtor(uint64_t a2); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632da10) == 24, "");
struct s_141adc520_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141adc520_1) == 12, "");

struct class_14632da10;
struct s_141679b70_0;
struct s_141adc520_1;

uint64_t sub_141adc520(struct s_141adc520_0 *a1, struct s_141adc520_1 *a2);
void *sub_141adc590(uint32_t a1);

#ifdef __cplusplus
}
#endif
