#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145387c70_32 s_140001550_32
#define s_145387c70_33 s_140003a10_33
#define s_145387c70_35 s_140cc94e0_32
#define s_145387c70_36 s_140003a10_33
#define s_145387c70_37 s_140003a10_33
#define s_145387c70_38 s_140003a10_33
#define s_145387c70_39 s_140003a10_33
#define s_145387c70_40 s_140003a10_33
#define s_145387c70_41 s_140003a10_33
#define s_145387c70_42 s_140003a10_33
#define s_145387c70_43 s_140003a10_33

struct s_145387c70_34 {
    uint8_t _pad_0x0[4640];
    uint64_t f0x1220_64;
    uint8_t _pad_0x1228[128];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[16];
    uint8_t f0x12c0_8;
    uint8_t f0x12c1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145387c70_34) == 4802, "");

int32_t sub_145387c70(void *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
