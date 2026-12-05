#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145584220_32 s_140001550_32
#define s_145584220_33 s_140003a10_33
#define s_145584220_35 s_140003a10_33
#define s_145584220_36 s_140003a10_33
#define s_145584220_37 s_140003a10_33
#define s_145584220_38 s_140003a10_33
#define s_145584220_39 s_140003a10_33
#define s_145584220_40 s_140003a10_33

struct s_145584220_34 {
    uint8_t _pad_0x0[4824];
    uint32_t f0x12d8_32;
    uint8_t _pad_0x12dc[314];
    uint8_t f0x1416_8;
    uint8_t _pad_0x1417[1];
    uint8_t f0x1418_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145584220_34) == 5145, "");

uint64_t sub_145584220(void);

#ifdef __cplusplus
}
#endif
