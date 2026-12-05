#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452ec500_32 s_140040120_33
#define s_1452ec500_33 s_140446940_37
#define s_1452ec500_34 s_14000c2f0_34
#define s_1452ec500_35 s_140040120_33
#define s_1452ec500_36 s_140446940_37
#define s_1452ec500_37 s_14000c2f0_34
#define s_1452ec500_38 s_140040120_33
#define s_1452ec500_39 s_140446940_37
#define s_1452ec500_40 s_14000c2f0_34
#define s_1452ec500_41 s_140040120_33
#define s_1452ec500_42 s_140446940_37
#define s_1452ec500_43 s_14000c2f0_34

struct s_1452ec500_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ec500_0) == 112, "");

struct s_1452ec500_0;

int8_t sub_1452ec500(struct s_1452ec500_0 *a1);

#ifdef __cplusplus
}
#endif
