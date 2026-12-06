#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146641ef8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146641ef8_vtbl { FD_SLOTS_class_146641ef8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641ef8_vtbl) == 16, "");
#define FD_FIELDS_class_146641ef8 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_146641ef8 { union { struct class_146641ef8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641ef8 
#ifdef __cplusplus
struct class_146641ef8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641ef8) == 40, "");

struct class_146641ef8;

extern const uint8_t g_146641ef8[];

struct class_146641ef8 *sub_144615030(void);

#ifdef __cplusplus
}
#endif
