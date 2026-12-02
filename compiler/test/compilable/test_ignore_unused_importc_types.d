// https://github.com/dlang/dmd/issues/20470
// EXTRA_FILES: imports/imp_ignore_unused_importc_types.c
import imports.imp_ignore_unused_importc_types;

void main()
{
    auto p = &g;
}
