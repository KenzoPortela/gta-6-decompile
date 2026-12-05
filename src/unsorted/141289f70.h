#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141289f70_33 s_1402ee3f0_37
#define s_141289f70_38 s_1402ee3f0_37
#define s_141289f70_32 s_140001440_32
#define s_141289f70_36 s_140051d40_34
#define s_141289f70_37 s_140001440_34

#define FD_SLOTS_class_1466440c0 \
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
    fn_t vf10;
struct class_1466440c0_vtbl { FD_SLOTS_class_1466440c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466440c0_vtbl) == 88, "");
#define FD_FIELDS_class_1466440c0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1466440c0 { union { struct class_1466440c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466440c0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_1466440c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466440c0) == 24, "");
struct s_141289f70_34 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141289f70_34) == 4304, "");
struct s_141289f70_35 {
    uint8_t _pad_0x0[4032];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[76];
    uint8_t f0x1010_8;
    uint8_t _pad_0x1011[1247];
    uint32_t f0x14f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141289f70_35) == 5364, "");

struct class_1466440c0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
