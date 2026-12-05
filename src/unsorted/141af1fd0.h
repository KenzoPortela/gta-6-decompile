#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141af1fd0_0 s_140567160_37

struct s_141af1fd0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af1fd0_32) == 1096, "");
struct s_141af1fd0_33 {
    uint8_t _pad_0x0[1360];
    uint64_t f0x550_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af1fd0_33) == 1368, "");

struct s_140567160_37;

int8_t sub_141af1fd0(struct s_141af1fd0_0 *a1);

#ifdef __cplusplus
}
#endif
