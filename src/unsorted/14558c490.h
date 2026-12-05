#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14558c490_0 s_143d00740_33
#define s_14558c490_32 s_140001550_32
#define s_14558c490_33 s_1400095a0_32
#define s_14558c490_34 s_1400095a0_32
#define s_14558c490_35 s_14002dab0_33
#define s_14558c490_36 s_1400095a0_32
#define s_14558c490_38 s_1400095a0_32
#define s_14558c490_40 s_140003a10_33
#define s_14558c490_41 s_140096f50_165
#define s_14558c490_43 s_140003a10_33
#define s_14558c490_44 s_140003a10_33
#define s_14558c490_45 s_140003a10_33
#define s_14558c490_46 s_140003a10_33
#define s_14558c490_47 s_140096f50_165
#define s_14558c490_49 s_140003a10_33
#define s_14558c490_50 s_140003a10_33
#define s_14558c490_51 s_140003a10_33
#define s_14558c490_52 s_140003a10_33
#define s_14558c490_53 s_140003a10_33
#define s_14558c490_54 s_140003a10_33
#define s_14558c490_55 s_140003a10_33
#define s_14558c490_56 s_140038110_0
#define s_14558c490_57 s_140003a10_33
#define s_14558c490_58 s_140003a10_33
#define s_14558c490_59 s_140003a10_33
#define s_14558c490_60 s_140003a10_33
#define s_14558c490_61 s_140003a10_33
#define s_14558c490_62 s_140003a10_33
#define s_14558c490_63 s_140038110_0
#define s_14558c490_64 s_140003a10_33
#define s_14558c490_65 s_140003a10_33
#define s_14558c490_66 s_140003a10_33
#define s_14558c490_67 s_140003a10_33
#define s_14558c490_68 s_140003a10_33
#define s_14558c490_69 s_140003a10_33
#define s_14558c490_70 s_1400095e0_35
#define s_14558c490_71 s_140003a10_33
#define s_14558c490_72 s_1400095e0_35
#define s_14558c490_73 s_140003a10_33

struct s_14558c490_37 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558c490_37) == 64, "");
struct s_14558c490_39 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558c490_39) == 64, "");
struct s_14558c490_42 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558c490_42) == 136, "");
struct s_14558c490_48 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558c490_48) == 136, "");

struct s_143d00740_33;

uint64_t sub_14558c490(struct s_14558c490_0 *a1, void *a2, int64_t a3);

#ifdef __cplusplus
}
#endif
