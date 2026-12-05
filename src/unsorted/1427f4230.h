#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427f4230_32 s_140100770_35
#define s_1427f4230_35 s_14018d010_32
#define s_1427f4230_36 s_1426a6550_35
#define s_1427f4230_38 s_140057c80_38

struct s_1427f4230_0 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[50];
    uint8_t f0x1ca_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f4230_0) == 459, "");
struct s_1427f4230_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f4230_33) == 282, "");
struct s_1427f4230_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f4230_34) == 24, "");
struct s_1427f4230_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f4230_37) == 24, "");

struct s_1427f4230_0;

void sub_1427f4230(struct s_1427f4230_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
