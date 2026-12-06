#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ee270 \
    fn_t vf0; \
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
    fn_t vf11; \
    fn_t vf12;
struct class_1464ee270_vtbl { FD_SLOTS_class_1464ee270 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ee270_vtbl) == 104, "");
#define FD_FIELDS_class_1464ee270 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint64_t f0x14_64; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3];
struct class_1464ee270 { union { struct class_1464ee270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ee270 
#ifdef __cplusplus
int32_t vf6(struct s_140096f50_44 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ee270) == 40, "");

struct class_1464ee270;

extern const uint8_t g_1464ee270[];

struct class_1464ee270 *sub_143735110(void);

#ifdef __cplusplus
}
#endif
