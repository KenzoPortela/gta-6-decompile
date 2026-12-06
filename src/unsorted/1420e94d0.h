#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146608270 \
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
    fn_t vf10;
struct class_146608270_vtbl { FD_SLOTS_class_146608270 } __attribute__((packed));
_Static_assert(sizeof(struct class_146608270_vtbl) == 88, "");
#define FD_FIELDS_class_146608270 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t f0x16_8; \
            uint8_t _pad_0x17[1]; \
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
struct class_146608270 { union { struct class_146608270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146608270 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_146608270 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146608270) == 40, "");

struct class_146608270;

extern const uint8_t g_146608270[];

struct class_146608270 *sub_1420e94d0(void);

#ifdef __cplusplus
}
#endif
