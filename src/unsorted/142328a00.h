#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461ba890 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461ba890_vtbl { FD_SLOTS_class_1461ba890 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba890_vtbl) == 72, "");
#define FD_FIELDS_class_1461ba890 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[5]; \
            uint64_t f0xd_64; \
        }; \
    };
struct class_1461ba890 { union { struct class_1461ba890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ba890 
#ifdef __cplusplus
int32_t sub_142328ad0(uint8_t a2); int32_t vf8(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5); struct class_1461ba890 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba890) == 24, "");

struct class_1461ba890;

extern const uint8_t g_1461ba890[];

struct class_1461ba890 *sub_142328a00(void);
void sub_142328a30(uint64_t a1, struct class_1461ba890 *a2);

#ifdef __cplusplus
}
#endif
