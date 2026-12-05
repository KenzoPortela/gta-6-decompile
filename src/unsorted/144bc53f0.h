#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bc53f0_1 s_1403e36d0_32
#define s_144bc53f0_2 s_140057c80_38
#define s_144bc53f0_32 s_140001550_32
#define s_144bc53f0_33 s_140245e50_32
#define s_144bc53f0_36 s_1400882c0_35
#define s_144bc53f0_37 s_140001550_33
#define s_144bc53f0_38 s_1409afdb0_35

#define FD_SLOTS_class_146335d30 \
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
struct class_146335d30_vtbl { FD_SLOTS_class_146335d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146335d30_vtbl) == 104, "");
#define FD_FIELDS_class_146335d30 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146335d30 { union { struct class_146335d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146335d30 
#ifdef __cplusplus
void vf6(struct s_1403e36d0_32 *a2, struct s_140057c80_38 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146335d30) == 24, "");
struct s_144bc53f0_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[49];
    uint8_t f0x81_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bc53f0_34) == 130, "");
#define s_144bc53f0_35 class_1462e6510

struct class_146335d30;
struct s_1403e36d0_32;
struct s_140057c80_38;


#ifdef __cplusplus
}
#endif
