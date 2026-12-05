#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420bfa00_32 s_1400016d0_33
#define s_1420bfa00_1 s_140bce370_32
#define s_1420bfa00_34 s_1400b3140_34
#define s_1420bfa00_35 s_14006a130_0
#define s_1420bfa00_37 s_140047d40_32
#define s_1420bfa00_38 s_140bce370_39

struct s_1420bfa00_33 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bfa00_33) == 4272, "");
struct s_1420bfa00_36 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bfa00_36) == 28272, "");
struct s_1420bfa00_39 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bfa00_39) == 7864, "");
struct s_1420bfa00_40 {
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[909];
    uint8_t f0x481_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bfa00_40) == 1154, "");
#define s_1420bfa00_0 class_1465cec70

#define s_1420bfa00_0 class_1465cec70
struct class_1465cec70;
struct s_140bce370_32;

int32_t sub_1420bfa00(struct s_1420bfa00_0 *a1, struct s_1420bfa00_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
