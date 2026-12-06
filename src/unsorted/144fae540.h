#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fae540_32 s_140001550_32
#define s_144fae540_34 s_140003a10_33
#define s_144fae540_35 s_140064630_40
#define s_144fae540_37 s_140003a10_33
#define s_144fae540_38 s_140003a10_33
#define s_144fae540_39 s_140003a10_33
#define s_144fae540_40 s_140003a10_33
#define s_144fae540_41 s_140003a10_33
#define s_144fae540_42 s_140003a10_33
#define s_144fae540_43 s_140038110_0
#define s_144fae540_44 s_140003a10_33
#define s_144fae540_45 s_140003a10_33
#define s_144fae540_46 s_140003a10_33
#define s_144fae540_47 s_140003a10_33
#define s_144fae540_48 s_140003a10_33
#define s_144fae540_49 s_140003a10_33
#define s_144fae540_50 s_140038110_0
#define s_144fae540_51 s_140003a10_33
#define s_144fae540_52 s_140003a10_33
#define s_144fae540_53 s_140003a10_33
#define s_144fae540_54 s_140003a10_33
#define s_144fae540_55 s_140003a10_33
#define s_144fae540_56 s_140003a10_33
#define s_144fae540_57 s_140003a10_33
#define s_144fae540_58 s_140003a10_33
#define s_144fae540_59 s_140003a10_33
#define s_144fae540_60 s_140096f50_160
#define s_144fae540_61 s_1400095e0_35
#define s_144fae540_62 s_140003a10_33
#define s_144fae540_63 s_1400095e0_35
#define s_144fae540_64 s_140003a10_33
#define s_144fae540_65 s_140003a10_33
#define s_144fae540_66 s_140003a10_33

struct s_144fae540_33 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[5];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fae540_33) == 64, "");
struct s_144fae540_36 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fae540_36) == 184, "");

void sub_144fae540(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
